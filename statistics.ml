let mean lst =
  let sum = List.fold_left (+) 0 lst in
  float_of_int sum /. float_of_int (List.length lst)

let median lst =
  let sorted = List.sort compare lst in
  let n = List.length sorted in
  if n mod 2 = 0 then
    let a = List.nth sorted (n / 2 - 1) in
    let b = List.nth sorted (n / 2) in
    float_of_int (a + b) /. 2.0
  else
    float_of_int (List.nth sorted (n / 2))

let mode lst =
  let count x =
    List.fold_left
      (fun acc y -> if x = y then acc + 1 else acc)
      0 lst
  in
  let max_count =
    List.fold_left
      (fun acc x -> max acc (count x))
      0 lst
  in
  List.filter
    (fun x -> count x = max_count)
    (List.sort_uniq compare lst)

let numbers = [4; 2; 7; 4; 9; 2; 4]

let () =
  Printf.printf "OCaml Functional Statistics Program\n";
  Printf.printf "Mean: %.2f\n" (mean numbers);
  Printf.printf "Median: %.2f\n" (median numbers);

  print_string "Mode: ";
  List.iter (fun x -> Printf.printf "%d " x) (mode numbers);
  print_newline ()