#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b12210_32 s_1400016d0_33
#define s_144b123f0_32 s_1400016d0_33
#define s_144b12480_32 s_1400016d0_33
#define s_144b125b0_32 s_1400016d0_33
#define s_144b12650_32 s_1400016d0_33
#define s_144b127a0_32 s_1400016d0_33
#define s_144b12800_32 s_1400016d0_33
#define s_144b11ee0_32 s_140001440_32
#define s_144b12210_33 s_144a46350_33
#define s_144b123f0_34 s_14013ffb0_0
#define s_144b12480_33 s_1405ac370_36
#define s_144b125f0_16 s_142964d80_0
#define s_144b125f0_32 s_142964d80_0
#define s_144b12650_34 s_1405ac370_36
#define s_144b127d0_16 s_144a46350_33
#define s_144b127d0_32 s_144a46350_33
#define s_144b12bd0_1 s_140008a30_3
#define s_144b12ea0_32 s_1411e4940_32

struct s_144b123f0_33 {
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[21];
    uint8_t f0x1d9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b123f0_33) == 474, "");
struct s_144b12650_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[808];
    union { uint32_t f0x330_32; float f0x330_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b12650_33) == 820, "");
struct s_144b12bd0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[748];
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    uint8_t _pad_0x2f8[48];
    uint8_t f0x328_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b12bd0_32) == 809, "");
#define s_144b12020_0 class_1463ca1c0
#define s_144b12210_0 class_1463ca1c0
#define s_144b12480_0 class_1463ca1c0
#define s_144b125b0_0 class_1463ca1c0
#define s_144b125f0_0 class_1463ca1c0
#define s_144b12650_0 class_1463ca1c0
#define s_144b127a0_0 class_1463ca1c0
#define s_144b12800_0 class_1463ca1c0
#define s_144b12ea0_0 class_1463ca1c0
#define s_144b12130_0 class_1466d7820
#define s_144b12290_0 class_1466d7820
#define s_144b123f0_0 class_1466d7820
#define s_144b12bd0_0 class_1466d7820
#define s_144b12d40_0 class_1466d7820
#define s_144b12d60_0 class_1466d7820

struct class_1466d6180;
struct s_140008a30_3;

extern uint32_t g_14a94bb20;
extern uint32_t g_14a94bb24;
extern uint32_t g_14a94bb28;
extern uint32_t g_14a94bb2c;
extern uint32_t g_14a94bb30;

int32_t sub_144b12020(struct class_1466d6180 *a1);
void sub_144b120f0(uint32_t a1);
void sub_144b12130(struct class_1466d6180 *a1);
void sub_144b12210(struct class_1466d6180 *a1);
void sub_144b12290(struct class_1466d6180 *a1);
void sub_144b123f0(struct class_1466d6180 *a1);
void sub_144b12480(struct class_1466d6180 *a1);
void sub_144b125b0(struct class_1466d6180 *a1);
void sub_144b125f0(struct class_1466d6180 *a1);
int32_t sub_144b12650(struct class_1466d6180 *a1);
void sub_144b127a0(struct class_1466d6180 *a1);
void sub_144b127d0(uint32_t a1);
uint64_t sub_144b12800(struct class_1466d6180 *a1);
int8_t sub_144b12990(void *a1, void *a2, void *a3, void *a4);
int8_t sub_144b12a90(void *a1, void *a2);
int8_t sub_144b12b00(void *a1, void *a2, void *a3);
void sub_144b12bd0(struct class_1466d6180 *a1, struct s_144b12bd0_1 *a2);
void sub_144b12d40(struct class_1466d6180 *a1);
int8_t sub_144b12d60(struct class_1466d6180 *a1);
void sub_144b12ea0(struct class_1466d6180 *a1, void *a2);

#ifdef __cplusplus
}
#endif
