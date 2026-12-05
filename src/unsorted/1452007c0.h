#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145200830_1 s_1400016d0_33
#define s_145200830_0 s_140176410_0
#define s_1452007c0_1 s_140080cb0_32
#define s_1452007c0_2 s_1400ca9a0_35
#define s_1452007c0_32 s_14003aff0_32
#define s_145200830_33 s_140038110_0
#define s_145200c70_2 s_1405f85e0_34

struct s_145200830_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145200830_2) == 40, "");
struct s_145200830_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145200830_32) == 120, "");

struct s_140080cb0_32;
struct s_1400ca9a0_35;
struct s_140176410_0;
struct s_1400016d0_33;
struct s_145200830_2;
struct s_1405f85e0_34;

extern uint32_t g_1492e1a98;
extern uint32_t g_1492e1a9c;
extern uint32_t g_1492e1aa0;

void sub_1452007c0(struct s_145200830_0 *a1, struct s_1452007c0_1 *a2, struct s_1452007c0_2 *a3);
uint64_t sub_145200810(uint32_t a1);
uint64_t sub_145200820(uint32_t a1);
void sub_145200830(struct s_145200830_0 *a1, struct s_145200830_1 *a2, struct s_145200830_2 *a3);
int8_t sub_145200c30(uint8_t a1, uint8_t a2);
void *sub_145200c40(uint32_t a1);
int8_t sub_145200c60(uint32_t a1, uint32_t a2);
uint128_t sub_145200c70(void *a1, void *a2, struct s_145200c70_2 *a3);

#ifdef __cplusplus
}
#endif
