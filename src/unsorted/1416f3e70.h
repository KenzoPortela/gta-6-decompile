#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416f3e70_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3e70_32) == 84, "");
struct s_1416f3e70_33 {
    uint8_t _pad_0x0[30];
    uint16_t f0x1e_16;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[16];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3e70_33) == 124, "");

extern uint32_t g_147676704;
extern uint64_t g_147676708;
extern uint64_t g_149188b10;
extern uint16_t g_149188b18;

void sub_1416f3e70(void);

#ifdef __cplusplus
}
#endif
