#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14523a570_0 s_1400016d0_33
#define s_140080650_2 s_1400016d0_33

struct s_14523a570_32 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523a570_32) == 202, "");
struct s_14523a570_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[1];
    uint8_t f0x55_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523a570_33) == 86, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_14523a570(struct s_14523a570_0 *a1, struct s_140080650_2 *a2);

#ifdef __cplusplus
}
#endif
