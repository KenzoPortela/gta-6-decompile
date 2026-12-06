#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433c67d0_33 s_1400016d0_33

struct s_1433c67d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433c67d0_0) == 85, "");
struct s_1433c67d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[196];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[2707];
    uint8_t f0xb70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433c67d0_32) == 2929, "");

struct s_1433c67d0_0;

uint64_t sub_1433c67d0(struct s_1433c67d0_0 *a1);

#ifdef __cplusplus
}
#endif
