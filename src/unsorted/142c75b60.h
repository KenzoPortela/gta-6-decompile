#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c75b60_32 s_1400016d0_33
#define s_142c762c0_0 s_1400016d0_33
#define s_142c76300_0 s_1400016d0_33
#define s_142c75b60_35 s_1425543b0_0
#define s_142c76300_33 s_1408fe830_32

struct s_142c75b60_33 {
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint32_t f0x3cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c75b60_33) == 976, "");
struct s_142c75b60_34 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[72];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c75b60_34) == 164, "");
struct s_142c76300_32 {
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[7548];
    uint64_t f0x2148_64;
    uint8_t _pad_0x2150[16];
    uint64_t f0x2160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c76300_32) == 8552, "");
#define s_142c75b60_0 class_146344fb0

struct class_146344fb0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149aa2c48;
extern uint32_t g_149aa2c4c;
extern uint32_t g_149aa2c50;
extern uint32_t g_149aa2c54;
extern uint32_t g_149aa2c60;
extern uint32_t g_149aa2c64;
extern uint32_t g_149aa2c80;
extern uint8_t g_149aa2c84[];
extern uint32_t g_149aa2c88;

void sub_142c75b60(struct class_146344fb0 *a1, uint128_t a2, uint8_t a3, uint32_t a4);
void sub_142c762c0(struct s_142c762c0_0 *a1);
void *sub_142c76300(struct s_142c76300_0 *a1);

#ifdef __cplusplus
}
#endif
