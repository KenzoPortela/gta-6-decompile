#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b20610_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b20610_32) == 40, "");
struct s_143b20610_33 {
    uint8_t _pad_0x0[776];
    uint32_t f0x308_32;
    uint8_t _pad_0x30c[4];
    uint32_t f0x310_32;
    uint8_t _pad_0x314[4];
    union { uint32_t f0x318_32; float f0x318_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b20610_33) == 796, "");

extern uint32_t g_146c04f58;
extern uint32_t g_146c04f5c;

void sub_143b20610(uint32_t a1);

#ifdef __cplusplus
}
#endif
