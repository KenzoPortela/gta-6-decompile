#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c50790_32 s_145c50790_16

struct s_145c50790_16 {
    uint8_t _pad_0x0[108];
    uint64_t f0x6c_64;
    uint8_t _pad_0x74[16];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[504];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[60];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[268];
    uint32_t f0x3d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c50790_16) == 980, "");
struct s_145c50790_33 {
    uint8_t _pad_0x0[108];
    uint64_t f0x6c_64;
    uint8_t _pad_0x74[16];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[504];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[332];
    uint32_t f0x3d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c50790_33) == 980, "");

void sub_145c50790(void);

#ifdef __cplusplus
}
#endif
