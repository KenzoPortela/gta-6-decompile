#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd9ea0_2 s_1400016d0_33
#define s_141fd9ea0_33 s_140001440_34
#define s_141fd9ea0_34 s_140050480_35
#define s_141fd9ea0_35 s_140001440_34

struct s_141fd9ea0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[168];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[56];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd9ea0_32) == 256, "");

struct s_1400016d0_33;

int32_t sub_141fd9ea0(uint32_t a1, void *a2, struct s_141fd9ea0_2 *a3);

#ifdef __cplusplus
}
#endif
