#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145930040_33 s_141165220_32

struct s_145930040_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[444];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145930040_32) == 488, "");
#define s_145930040_0 class_1465c0100

struct class_1465bffb0;

void sub_145930040(struct class_1465bffb0 *a1);

#ifdef __cplusplus
}
#endif
