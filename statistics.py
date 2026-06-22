class StatisticsCalculator:
    def __init__(self, numbers):
        self.numbers = numbers

    def mean(self):
        return sum(self.numbers) / len(self.numbers)

    def median(self):
        sorted_nums = sorted(self.numbers)
        n = len(sorted_nums)

        if n % 2 == 0:
            return (sorted_nums[n//2 - 1] + sorted_nums[n//2]) / 2
        else:
            return sorted_nums[n//2]

    def mode(self):
        frequency = {}

        for num in self.numbers:
            frequency[num] = frequency.get(num, 0) + 1

        max_count = max(frequency.values())
        return [num for num, count in frequency.items() if count == max_count]


numbers = [4, 2, 7, 4, 9, 2, 4]
calculator = StatisticsCalculator(numbers)

print("Python OOP Statistics Program")
print(f"Mean: {calculator.mean():.2f}")
print(f"Median: {calculator.median():.2f}")
print(f"Mode: {calculator.mode()}")