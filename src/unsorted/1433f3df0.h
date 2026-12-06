#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f3df0_32 s_1406f8640_33
#define s_1433f3df0_33 s_14004cb50_0
#define s_1433f3df0_34 s_14006d0b0_0
#define s_1433f3df0_35 s_14012e780_1

struct s_1433f3df0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f3df0_0) == 144, "");

struct s_1433f3df0_0;

uint64_t sub_1433f3df0(struct s_1433f3df0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
