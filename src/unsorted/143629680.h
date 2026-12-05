#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143629680_1 s_1400016d0_33
#define s_143629680_2 s_1400016d0_33
#define s_1436298e0_1 s_1400016d0_33
#define s_143629b00_2 s_1400016d0_33
#define s_143629760_0 s_143629680_0
#define s_1436298e0_0 s_143629680_0
#define s_143629b00_0 s_143629680_0
#define s_143629d60_0 s_143629680_0
#define s_143629680_32 s_140101490_33
#define s_143629760_34 s_1400b2080_32
#define s_1436298e0_32 s_1400b3230_40
#define s_143629b00_32 s_1400019e0_34
#define s_143629d70_2 s_140f9a040_0
#define s_143629d70_32 s_140001440_34
#define s_143629d70_34 s_1400027a0_34
#define s_143629d70_35 s_140002320_36
#define s_143629d70_36 s_140001440_34
#define s_140a60be0_0 s_1400016d0_33

struct s_143629680_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[1];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143629680_0) == 68, "");
struct s_143629760_32 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143629760_32) == 768, "");
struct s_143629760_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint8_t _pad_0x26[418];
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
    uint8_t _pad_0x1cc[1];
    uint8_t f0x1cd_8;
    uint8_t f0x1ce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143629760_33) == 463, "");
struct s_143629d70_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143629d70_33) == 160, "");

struct s_1400016d0_33;
struct s_143629680_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_143629680_0;
struct s_143629680_0;
struct s_1400016d0_33;
struct s_143629680_0;
struct s_1400016d0_33;
struct s_143629680_0;
struct s_140f9a040_0;

extern uint32_t g_148ef9dc0;
extern uint32_t g_148ef9dc4;
extern uint32_t g_148ef9dc8;
extern uint32_t g_148ef9dcc;
extern uint32_t g_148ef9dd0;
extern uint32_t g_148ef9dd4;
extern uint32_t g_148ef9dd8;
extern uint32_t g_148ef9ddc;
extern uint32_t g_148ef9de0;
extern uint32_t g_148ef9de4;
extern uint32_t g_148ef9de8;
extern uint32_t g_148ef9dec;
extern uint32_t g_148ef9df0;
extern uint32_t g_148ef9df4;
extern uint32_t g_14a94aec8;
extern uint32_t g_14a94b198;
extern uint32_t g_14aaf30c8;

uint128_t sub_143629680(struct s_143629680_0 *a1, struct s_143629680_1 *a2, struct s_143629680_2 *a3);
uint64_t sub_143629760(struct s_143629760_0 *a1, uint32_t a2, uint32_t a3, float a4);
int8_t sub_1436298e0(struct s_1436298e0_0 *a1, struct s_1436298e0_1 *a2);
void sub_143629b00(struct s_143629b00_0 *a1, struct s_140a60be0_0 *a2, struct s_143629b00_2 *a3);
int32_t sub_143629d60(struct s_143629d60_0 *a1);
int32_t sub_143629d70(void *a1, uint32_t a2, struct s_143629d70_2 *a3);
int32_t sub_14362a0b0(void *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
