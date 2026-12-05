#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a2fbd0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint16_t f0x54_16;
    uint8_t _pad_0x56[2];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a2fbd0_0) == 100, "");

struct s_145a2fbd0_0;

extern const v256_t g_146179660;
extern const v256_t g_146179680;

struct s_145a2fbd0_0 *sub_145a2fbd0(struct s_145a2fbd0_0 *a1);

#ifdef __cplusplus
}
#endif
