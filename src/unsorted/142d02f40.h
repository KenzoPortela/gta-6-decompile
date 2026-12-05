#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d03dd0_0 s_1401a0a40_32
#define s_142d03ba0_0 s_1401a14c0_0
#define s_142d03e10_0 s_1401a14c0_0
#define s_142d03e10_33 s_141916460_1
#define s_142d02f40_32 s_14056f5c0_33
#define s_142d02fd0_32 s_14000bb80_34
#define s_142d02fd0_33 s_140001830_35
#define s_142d02fd0_34 s_1400dd220_37
#define s_142d03ba0_32 s_140001550_32
#define s_142d03ba0_33 s_140003a10_33
#define s_142d03ba0_34 s_140003a10_33
#define s_142d03ba0_35 s_140003a10_33
#define s_142d03dd0_32 s_14005bce0_47
#define s_142d03e10_32 s_140001440_32
#define s_141916460_1 s_140ae80d0_35

struct s_142d02fd0_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[60];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[71];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[31];
    uint8_t f0xb0_8;
    uint8_t f0xb1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d02fd0_0) == 178, "");
struct s_142d039a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d039a0_0) == 56, "");
struct s_142d039f0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d039f0_0) == 12, "");
struct s_142d039f0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d039f0_1) == 56, "");
struct s_142d03af0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[39];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[56];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d03af0_0) == 129, "");
struct s_142d03b20_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[119];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d03b20_0) == 129, "");
struct s_142d03d70_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[1318];
    uint64_t f0x530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d03d70_0) == 1336, "");
#define s_142d03ed0_32 class_146628a10
#define s_142d03ed0_33 class_146628a10

struct s_140ae80d0_35;
struct s_142d02fd0_0;
struct s_142d039a0_0;
struct s_142d039f0_0;
struct s_142d039f0_1;
struct s_142d03af0_0;
struct s_142d03b20_0;
struct s_1401a14c0_0;
struct s_142d03d70_0;
struct s_1401a0a40_32;
struct s_1401a14c0_0;

extern uint64_t g_147c2ed00;
extern uint32_t g_14a95042c;

void sub_142d02f40(void);
void sub_142d02fc0(void);
void sub_142d02fd0(struct s_142d02fd0_0 *a1);
void sub_142d03960(void *a1);
uint128_t sub_142d03970(void *a1, void *a2);
struct s_142d039a0_0 *sub_142d039a0(struct s_142d039a0_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7);
void sub_142d039f0(struct s_142d039f0_0 *a1, struct s_142d039f0_1 *a2);
int32_t sub_142d03af0(struct s_142d03af0_0 *a1, void *a2);
void sub_142d03b20(struct s_142d03b20_0 *a1, void *a2);
struct s_142d03ba0_0 *sub_142d03ba0(struct s_142d03ba0_0 *a1, struct s_141916460_1 *a2);
void sub_142d03d70(struct s_142d03d70_0 *a1, void *a2);
void sub_142d03dd0(struct s_142d03dd0_0 *a1);
void sub_142d03e10(struct s_142d03e10_0 *a1, uint8_t a2);
void sub_142d03e90(void);
void sub_142d03ed0(void);

#ifdef __cplusplus
}
#endif
