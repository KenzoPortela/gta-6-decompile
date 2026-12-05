#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d01c50_0 s_1408bad70_34
#define s_141d01c50_32 s_1400682f0_33

struct s_141d01d20_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d01d20_0) == 96, "");
struct s_141d01d20_1 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d01d20_1) == 96, "");

struct s_1408bad70_34;
struct s_141d01d20_0;
struct s_141d01d20_1;

void sub_141d01c50(struct s_141d01c50_0 *a1);
void sub_141d01d20(struct s_141d01d20_0 *a1, struct s_141d01d20_1 *a2);

#ifdef __cplusplus
}
#endif
