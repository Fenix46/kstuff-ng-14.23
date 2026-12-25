/* Supported retail 14.xx MSGBUF firmware layouts. Patch addresses remain the
 * fixed IO-regime VAs from fpkg_profiles.inc. The A53 worker translates them
 * with AT S1E1R; physical G6 placement is never inferred from ELF sizes. */
static const uint32_t fpkg_fixed_layout_firmwares[] = {
    0x14000000U, 0x14100000U, 0x14200000U, 0x14220000U,
    0x14230000U, 0x14400000U, 0x14420000U,
};
