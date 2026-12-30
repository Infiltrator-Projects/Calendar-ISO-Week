# ISO 8601 Week Calendar · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

ISO week dates give whole weeks to a single week-year. This is useful for reporting when a week crosses January. Monday is weekday one, Sunday is seven. The first week contains 4 January and therefore the first Thursday of the civil year.

Let A(y) be Gregorian 4 January minus its weekday index J mod 7. Decode J by finding the Gregorian year Y of J+3−(J mod 7), its Thursday. Return Y, 1+floor((J−A(Y))/7), 1+(J mod 7). Encode as A(Y)+7(W−1)+D−1. Validate W against (A(Y+1)−A(Y))/7. Period moves add seven days per step. Year moves keep weekday and clamp W53 to W52 if needed.
