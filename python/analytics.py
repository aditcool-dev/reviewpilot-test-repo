def calculate_average(values: list[float]) -> float:
    """Return the arithmetic mean of a non-empty list of numbers."""
    if not values:
        return 0.0
    return sum(values) / len(values)
