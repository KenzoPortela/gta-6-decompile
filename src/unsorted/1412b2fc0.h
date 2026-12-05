#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b3100_32 s_1402bd670_32
#define s_1412b2fc0_34 s_140007de0_32

struct s_1412b2fc0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b2fc0_0) == 160, "");
struct s_1412b2fc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b2fc0_32) == 24, "");
struct s_1412b2fc0_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b2fc0_33) == 544, "");

struct s_1412b2fc0_0;

void *sub_1412b2fc0(struct s_1412b2fc0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);
void sub_1412b3100(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
