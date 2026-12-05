#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555eb70_32 s_144ecc510_0
#define s_14555eb70_33 s_14006dc20_33

struct s_14555eb70_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[14];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555eb70_0) == 63, "");

struct s_14555eb70_0;

uint64_t sub_14555eb70(struct s_14555eb70_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
