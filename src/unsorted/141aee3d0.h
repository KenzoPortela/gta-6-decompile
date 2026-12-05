#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141aee3d0_3 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aee3d0_3) == 64, "");

struct class_14668b450;
struct s_141aee3d0_3;

void sub_141aee3d0(uint32_t a1, uint64_t a2, struct class_14668b450 *a3, struct s_141aee3d0_3 *a4);

#ifdef __cplusplus
}
#endif
