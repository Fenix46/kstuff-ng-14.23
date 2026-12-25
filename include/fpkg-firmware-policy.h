#ifndef KSTUFF_FPKG_FIRMWARE_POLICY_H
#define KSTUFF_FPKG_FIRMWARE_POLICY_H

/* This branch targets PS5 firmware 14.00 through 14.42. All supported
 * 14.xx profiles use the alias-L2/DMA A53 bootstrap; the old WRITE_MEMORY
 * and far-write apertures are no longer needed. */
#define KSTUFF_FPKG_MAX_FIRMWARE 0x1442U

#endif
