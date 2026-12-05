#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454f2440_33 s_1407e1870_34

struct s_1454f2440_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f2440_32) == 56, "");
#define s_1454f2440_0 class_14651e1c0

#define s_1454f2440_0 class_14651e1c0
struct class_14651e1c0;

uint64_t sub_1454f2440(struct s_1454f2440_0 *a1);

#ifdef __cplusplus
}
#endif
