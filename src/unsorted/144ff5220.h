#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ff5530_0 s_14005feb0_1
#define s_144ff5990_0 s_14005feb0_1
#define s_144ff5220_33 s_1400ba810_32
#define s_144ff5990_32 s_140001550_32
#define s_144ff5990_33 s_140003a10_33
#define s_144ff5990_34 s_14001a000_35
#define s_144ff5990_35 s_140003a10_33
#define s_14013b5a0_2 s_14005feb0_1

struct s_144ff54a0_0 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[129];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff54a0_0) == 286, "");
#define s_144ff56b0_32 class_1462e6510
#define s_144ff5220_32 class_1462e68f0
#define s_144ff54f0_0 class_1462e68f0
#define s_144ff5530_32 class_1462e68f0
#define s_144ff56b0_0 class_1462e68f0
#define s_144ff5990_1 class_1462e68f0

struct s_14005feb0_1;
struct s_144ff54a0_0;
#define s_144ff54f0_0 class_1462e68f0
struct class_1462e68f0;
struct s_14005feb0_1;
#define s_144ff56b0_0 class_1462e68f0
struct class_1462e68f0;
struct s_14005feb0_1;
#define s_144ff5990_1 class_1462e68f0
struct class_1462e68f0;

extern uint32_t g_146b5322c;
extern uint32_t g_146b53230;
extern uint32_t g_146b53234;
extern uint32_t g_146b53238;
extern uint32_t g_14765b17c;

uint64_t sub_144ff5220(int32_t a1, int32_t a2);
void sub_144ff54a0(struct s_144ff54a0_0 *a1);
void sub_144ff54f0(struct s_144ff54f0_0 *a1, struct s_14013b5a0_2 *a2, void *a3);
uint64_t sub_144ff5530(struct s_144ff5530_0 *a1);
float sub_144ff56b0(struct s_144ff56b0_0 *a1, void *a2, void *a3, uint128_t a4);
int8_t sub_144ff5990(struct s_144ff5990_0 *a1, struct s_144ff5990_1 *a2);

#ifdef __cplusplus
}
#endif
