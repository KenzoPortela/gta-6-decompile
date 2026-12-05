#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d1800_33 s_140141810_42

struct s_1444d1800_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d1800_32) == 32, "");

float sub_1444d1800(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
