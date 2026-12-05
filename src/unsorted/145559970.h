#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145559970_32 s_1401da720_32

struct s_145559970_33 {
    uint8_t _pad_0x0[564];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[8];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[12];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145559970_33) == 600, "");

void sub_145559970(void);

#ifdef __cplusplus
}
#endif
