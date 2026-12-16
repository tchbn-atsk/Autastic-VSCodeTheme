from dataclasses import dataclass, field
from typing import List


def trace(func):
    """Simple decorator for previewing call behavior."""
    def wrapper(*args, **kwargs):
        result = func(*args, **kwargs)
        return result
    return wrapper


@dataclass
class ThemeVariant:
    name: str
    accent: str
    tags: List[str] = field(default_factory=list)
    active: bool = True

    @trace
    def summary(self, version: int = 1) -> str:
        status = "ON" if self.active else "OFF"
        joined = ", ".join(self.tags)
        return f"{self.name} (v{version}) [{status}] -> {self.accent} | {joined}"


def main() -> None:
    variants = [
        ThemeVariant("Ubuntu Orange", "#e95420", ["dark", "contrast"], True),
        ThemeVariant("Kaine Turquoise", "#4390c0", ["dark", "accent"], True),
    ]

    for item in variants:
        count = len(item.tags)
        if count >= 2:
            print(item.summary(version=2))


if __name__ == "__main__":
    main()