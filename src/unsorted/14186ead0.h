#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14186ead0_32 s_1400016d0_33
#define s_14186ecd0_32 s_1400016d0_33
#define s_14186ead0_33 s_140e34c50_41
#define s_14186ec60_32 s_140e34c50_41
#define s_14186ec60_33 s_140e34c50_42
#define s_14186ecd0_33 s_1402e7620_37
#define s_14186ecd0_36 s_140026960_0
#define s_14186ed90_32 s_140001440_32
#define s_14186ed90_33 s_1403f98d0_32
#define s_14186ed90_34 s_140003340_34
#define s_14186ed90_35 s_1405a9ef0_35
#define s_14186ed90_37 s_1400d0d50_35

struct s_14186ead0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[9652];
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ead0_35) == 9872, "");
struct s_14186ead0_36 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ead0_36) == 1648, "");
struct s_14186ead0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ead0_37) == 40, "");
struct s_14186ecd0_35 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ecd0_35) == 1648, "");
struct s_14186ed90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[280];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[16];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[4];
    uint8_t f0x154_8;
    uint8_t _pad_0x155[11];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ed90_0) == 353, "");
struct s_14186ed90_36 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ed90_36) == 2352, "");
#define s_14186ead0_34 class_14632f570
#define s_14186ecd0_34 class_14632f570
#define s_14186ead0_0 class_1463ca1c0
#define s_14186ec60_0 class_1463ca1c0
#define s_14186ecd0_0 class_1463ca1c0

struct class_1463fc300;
struct s_14186ed90_0;

extern uint32_t g_149dc5cb8;
extern uint32_t g_14a94bb64;

int8_t sub_14186ead0(struct class_1463fc300 *a1, void *a2, void *a3);
int32_t sub_14186ec60(struct class_1463fc300 *a1);
int8_t sub_14186ecd0(struct class_1463fc300 *a1);
int32_t sub_14186ed90(struct s_14186ed90_0 *a1);

#ifdef __cplusplus
}
#endif
