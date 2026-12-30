# ISO 8601 Week Calendar

ISO week dates give whole weeks to a single week-year. This is useful for reporting when a week crosses January. Monday is weekday one, Sunday is seven. The first week contains 4 January and therefore the first Thursday of the civil year.

The InfiltratorOS calendar resource `iso-week` implements the [ISO 8601 Week Calendar reference](docs/reference/README.md). The reference covers the selected historical convention, calculations, numerical limits, worked examples, vocabulary, public interface and sources.

- [Offline reconstruction and independent testing](docs/reference/REBUILD.md)
- [Feature and evidence register](docs/reference/COVERAGE.md)
- [Illustrated reading guide](docs/GUIDE.pdf)
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/ISO 8601 Week Calendar.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

Avoid Sunday-first conventions and week zero. The interface reuses month for week and day for weekday. The short and full forms are identical.
