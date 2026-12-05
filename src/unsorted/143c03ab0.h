#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c03ab0_33 s_140164480_33

struct s_143c03ab0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[68];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c03ab0_32) == 133, "");

int8_t sub_143c03ab0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
