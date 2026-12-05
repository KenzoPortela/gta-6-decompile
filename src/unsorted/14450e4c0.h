#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14450e4c0_34 s_140057970_32

struct s_14450e4c0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450e4c0_32) == 162, "");
struct s_14450e4c0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450e4c0_33) == 26, "");

int8_t sub_14450e4c0(int32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
