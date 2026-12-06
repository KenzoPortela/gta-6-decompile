#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d34480_1 s_140001440_32
#define s_142d34480_33 s_14016e410_2

struct s_142d34480_32 {
    uint8_t _pad_0x0[10120];
    uint64_t f0x2788_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d34480_32) == 10128, "");

struct s_140001440_32;

uint64_t sub_142d34480(uint64_t a1, struct s_142d34480_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
