#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145059ba0_32 s_140294130_33
#define s_145059ba0_33 s_140001830_35

struct s_145059ae0_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145059ae0_32) == 32, "");

int32_t sub_145059ae0(void *a1, void *a2);
uint64_t sub_145059ba0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
