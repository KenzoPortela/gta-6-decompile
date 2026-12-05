#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14522c280_32 s_1400065c0_32
#define s_14522c280_34 s_140068c00_35

struct s_14522c280_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[128];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14522c280_0) == 201, "");
struct s_14522c280_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14522c280_33) == 160, "");

struct s_14522c280_0;

int8_t sub_14522c280(struct s_14522c280_0 *a1);

#ifdef __cplusplus
}
#endif
