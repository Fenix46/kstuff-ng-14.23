#ifndef SHELLCORE_PATCHES_14_40
#define SHELLCORE_PATCHES_14_40

/*
 * Retail PS5 14.40 SceShellCore offsets.
 * Derived by unique instruction/cluster signature matching against 14_23.h
 * (see EchoStretch/kstuff-ng PR #101 for the verified 14.40 list).  All
 * entries below sit at +0x90 from their 14.23 counterparts with identical
 * patch bytes.
 *
 * The following 14.23 patches are intentionally omitted until verified
 * against a retail 14.40 SceShellCore dump:
 *   - VR / VR2 Update bypass (0x1841630 / 0x1845B60 in 14.23)
 *   - 0xBCFD93 disable game error message
 *   - the 0x251B83 / 0x251CB1 / 0x25201E code-cave cluster (including the
 *     0x2520AE branch, which would land in an unwritten cave otherwise)
 */

static struct shellcore_patch shellcore_patches_1440_retail[] = {
    // Code-cave trampoline cluster (+0x90 from 14.23)
    {0xD55093, "\x52\xeb\xdc", 3},
    {0xD55072, "\xe8\x19\xf8\xff\xff\x58\xc3", 7},
    {0xD54876, "\xe9\x06\x00\x00\x00", 5},
    {0xD54881, "\x31\xc0\x50\xe8\x07\x00\x00\x00\x58\xc3", 10},

    // Check bypasses (+0x90 from 14.23)
    {0x7D50AA, "\xeb\x04", 2},
    {0x36EB31, "\xeb\x04", 2},
    {0x36EF01, "\xeb\x04", 2},
    {0x7F90E3, "\xeb", 1},
    {0x7DE915, "\x90\xe9", 2},
    {0x7F988F, "\xeb", 1},
    {0x7FBB32, "\x9e\x01\x00\x00", 4},

    {0x81F6E0, "\xc3", 1}, // callback to sceRifManagerRegisterActivationCallback
    {0x69964A, "\x66\x90", 2}, // force getSceSysDirPath to take isDebuggerOrAppHomeLaunchedApp=1 path
    {0x820B3D, "\xeb\x42", 2}, // preserve supplied launch-context title ID
    {0xBF36FA, "\xeb", 1}, // fix trophies not unlocking in certain games

    // Allow ps4_nongame_mini launches through the three category checks.
    {0x6CB86D, "\xeb", 1}, // preLaunchCheck
    {0x6CBB02, "\xeb", 1}, // category check
    {0x6CBDC9, "\xeb", 1}, // workspace category check

    // Disc / PKG Installer cluster (+0x90 from 14.23)
    {0x366CF0, "\x90\xe9", 2}, // PS4 Disc Installer Patch 1
    {0x366D6A, "\x90\xe9", 2}, // PS5 Disc Installer Patch 1
    {0x366E6C, "\xeb", 1}, // PS4 PKG Installer Patch 1
    {0x366F40, "\xeb", 1}, // PS5 PKG Installer Patch 1
    {0x367161, "\x90\xe9", 2}, // PS4 PKG Installer Patch 2
    {0x367272, "\x90\xe9", 2}, // PS5 PKG Installer Patch 2
    {0x36772A, "\x90\xe9", 2}, // PS4 PKG Installer Patch 3
    {0x3677BD, "\x90\xe9", 2}, // PS5 PKG Installer Patch 3
    {0x7D3408, "\xeb", 1}, // PS4 PKG Installer Patch 4
    {0x7D7172, "\xeb", 1}, // PS5 PKG Installer Patch 4
    {0x7DB780, "\x48\x31\xc0\xc3", 4}, // PKG Installer
};

static struct shellcore_patch shellcore_patches_1440_testkit[] = {
};

static struct shellcore_patch shellcore_patches_1440_devkit[] = {
};

#endif // SHELLCORE_PATCHES_14_40
