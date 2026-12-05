#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420425c0_0 s_140d24470_0
#define s_1420425c0_33 s_1420425c0_32

struct s_1420425c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[15];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420425c0_32) == 56, "");

struct s_140d24470_0;

void sub_1420425c0(struct s_1420425c0_0 *a1);

#ifdef __cplusplus
}
#endif
