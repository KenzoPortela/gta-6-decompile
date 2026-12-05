#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144057330_33 s_140057970_32

struct s_144057330_32 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint16_t f0x1c0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144057330_32) == 450, "");

uint64_t sub_144057320(uint32_t a1);
uint64_t sub_144057330(uint32_t a1);

#ifdef __cplusplus
}
#endif
