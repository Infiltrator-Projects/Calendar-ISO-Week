> Historical notes for the previous implementation at `860e78b3f5e0`. See the [current design](../README.md#design).

# ISO 8601 Week Calendar — source ownership

The independent provider owns its calendar semantics and accuracy cases. Reusable arithmetic, the resource ABI, and civil coordinates come from Common 1.19.81 at a99ef676b0e43c7e645c81756e3fd38be0a54406. The exact submodule's static library is compiled and linked, not replicated as source copies. Native offline installers embed this pinned source; validation must pass before release.
