#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454192b0_1 s_140513ef0_32

struct s_1454192b0_0 {
    uint8_t _pad_0x0[1056];
    uint32_t f0x420_32;
    uint32_t f0x424_32;
    uint8_t _pad_0x428[2584];
    uint64_t f0xe40_64;
    uint8_t f0xe48_8;
    uint8_t _pad_0xe49[39];
    uint32_t f0xe70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454192b0_0) == 3700, "");

struct s_1454192b0_0;
struct s_140513ef0_32;

void sub_1454192b0(struct s_1454192b0_0 *a1, struct s_1454192b0_1 *a2);

#ifdef __cplusplus
}
#endif
