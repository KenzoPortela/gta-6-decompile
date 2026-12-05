#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a68680_2 s_1400016d0_33
#define s_141a688c0_33 s_1400016d0_33
#define s_141a688c0_34 s_1400016d0_33
#define s_141a68510_32 s_14006aff0_33
#define s_141a68510_33 s_14006aff0_33
#define s_141a68510_34 s_140003340_34
#define s_141a68680_1 s_140001550_33
#define s_141a68680_32 s_140005030_32
#define s_141a68680_33 s_1400019e0_34
#define s_141a68680_34 s_14003aff0_32
#define s_141a68680_35 s_140003c30_33
#define s_141a68680_36 s_14001b020_1
#define s_141a688c0_0 s_140001550_33
#define s_141a688c0_35 s_140052c00_37
#define s_141a688c0_36 s_1400019e0_34

struct s_141a688c0_32 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a688c0_32) == 23, "");

struct s_140001550_33;
struct s_1400016d0_33;
struct s_140001550_33;

extern uint32_t g_14a16e9a4;
extern uint8_t g_14a16e9a8[];
extern uint32_t g_14a16ff8c;
extern uint8_t g_14a16ff90[];

uint64_t sub_141a68510(void);
void sub_141a68680(void *a1, struct s_141a68680_1 *a2, struct s_141a68680_2 *a3);
int32_t sub_141a688c0(struct s_141a688c0_0 *a1, int32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
