#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150c860_0 s_1400016d0_33
#define s_14150c860_33 s_140a3b8f0_37

struct s_14150c860_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[96];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c860_32) == 124, "");

struct s_1400016d0_33;

extern uint8_t g_149e393b0[];
extern uint8_t g_149e393b4[];
extern uint8_t g_149e393b8[];
extern uint8_t g_149e393bc[];
extern uint8_t g_149e393c0[];
extern uint8_t g_149e393c4[];

uint64_t sub_14150c860(struct s_14150c860_0 *a1);

#ifdef __cplusplus
}
#endif
