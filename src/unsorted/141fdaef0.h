#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fdaef0_0 s_1400016d0_33
#define s_141fdaef0_33 s_1400668b0_32

struct s_141fdaef0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdaef0_32) == 56, "");

struct s_1400016d0_33;

int8_t sub_141fdaef0(struct s_141fdaef0_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
