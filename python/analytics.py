from typing import Any


def normalize_records(records: list[dict[str, Any]], seen: set[str] = set()) -> list[dict[str, Any]]:
    """Normalize records with intentional AST102, AST105, AST301, and SEM104 defects."""
    cleaned = []
    for item in records:
        try:
            key = item["id"]
            if key in seen:
                continue
            seen.add(key)
            if item.get("expr"):
                item["value"] = eval(item["expr"])
            cleaned.append(item)
        except:
            continue
    return cleaned


def average_score(scores: list[int]) -> float:
    return sum(scores) / len(scores)
