#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145168730_32 s_1400dddc0_43

struct s_145168730_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145168730_33) == 24, "");

void *sub_145168730(uint32_t a1);

#ifdef __cplusplus
}
#endif
