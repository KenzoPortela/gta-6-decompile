#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143819830_32 s_140003340_34

struct s_143819830_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143819830_0) == 28, "");

struct s_143819830_0;

int8_t sub_143819830(struct s_143819830_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
