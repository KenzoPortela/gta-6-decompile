#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457ddd50_0 s_1457ddc70_0

struct s_1457ddc70_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457ddc70_0) == 26, "");
struct s_1457ddfb0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457ddfb0_0) == 52, "");
struct s_1457ddfb0_1 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457ddfb0_1) == 48, "");

struct s_1457ddc70_0;
struct s_1457ddc70_0;
struct s_1457ddfb0_0;
struct s_1457ddfb0_1;

extern uint8_t g_14a9d61b0[];
extern uint16_t g_14a9d61b2;

void sub_1457ddc70(struct s_1457ddc70_0 *a1);
void sub_1457ddd50(struct s_1457ddd50_0 *a1);
uint64_t sub_1457dddf0(uint32_t a1);
uint64_t sub_1457dde40(void);
int8_t sub_1457ddfb0(struct s_1457ddfb0_0 *a1, struct s_1457ddfb0_1 *a2);

#ifdef __cplusplus
}
#endif
