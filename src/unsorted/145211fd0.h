#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145211fd0_0 s_14035f310_0
#define s_145211fd0_33 s_140001550_33

struct s_145211fd0_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145211fd0_32) == 105, "");

struct s_14035f310_0;

int32_t sub_145211fd0(struct s_145211fd0_0 *a1);

#ifdef __cplusplus
}
#endif
