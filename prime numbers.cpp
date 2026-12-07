def is_prime(n: int) -> bool:
    """Determines whether an integer is prime in O(sqrt(n)) time."""
    if n <= 1:
        return False
    if n <= 3:
        return True
    # Eliminate multiples of 2 and 3
    if n % 2 == 0 or n % 3 == 0:
        return False

    # All primes greater than 3 are of the form (6k +/- 1).
    # Check factors up to sqrt(n).
    i = 5
    while i * i <= n:
        if n % i == 0 or n % (i + 2) == 0:
            return False
        i += 6

    return True


# Example usage
test_numbers = [1, 2, 4, 17, 25, 97, 100]
for num in test_numbers:
    print(f"{num}: {is_prime(num)}")