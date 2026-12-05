#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142974ee0_32 s_140073030_34

struct s_142974ee0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[10];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142974ee0_0) == 104, "");

struct s_142974ee0_0;

int8_t sub_142974ee0(struct s_142974ee0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
