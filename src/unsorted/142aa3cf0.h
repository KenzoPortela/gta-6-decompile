#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142aa3cf0_1 s_14001b020_1
#define s_142aa3cf0_33 s_14001b020_1

struct s_142aa3cf0_0 {
    uint8_t _pad_0x0[2560];
    uint64_t f0xa00_64;
    uint64_t f0xa08_64;
    uint64_t f0xa10_64;
    uint64_t f0xa18_64;
    uint16_t f0xa20_16;
    uint16_t f0xa22_16;
    uint8_t _pad_0xa24[36];
    uint8_t f0xa48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aa3cf0_0) == 2633, "");
struct s_142aa3cf0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aa3cf0_32) == 36, "");

struct s_142aa3cf0_0;
struct s_14001b020_1;

void sub_142aa3cf0(struct s_142aa3cf0_0 *a1, struct s_142aa3cf0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
