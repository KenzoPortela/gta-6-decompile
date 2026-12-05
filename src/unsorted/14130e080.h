#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14130e080_32 s_1402bc1e0_32
#define s_14130e080_34 s_1402bd670_32
#define s_14130e080_33 s_140596330_39

struct s_14130e080_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130e080_0) == 56, "");

struct s_14130e080_0;

void sub_14130e080(struct s_14130e080_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
