#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451ec740_32 s_1400016d0_33
#define s_1451ecc00_0 s_140275110_33
#define s_1451ec740_0 s_140300240_0
#define s_1451ec740_38 s_144e6f7b0_32
#define s_1451ec740_33 s_140049890_33
#define s_1451ec740_37 s_140049890_33
#define s_1451ec740_39 s_1404a9040_32
#define s_1451ec740_41 s_140086d80_34
#define s_1451ec740_42 s_140049890_33
#define s_1451ecde0_32 s_140001550_33

struct s_1451ec740_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ec740_35) == 40, "");
struct s_1451ec740_36 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[582];
    uint8_t f0x2ba_8;
    uint8_t f0x2bb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ec740_36) == 700, "");
struct s_1451ec740_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ec740_40) == 24, "");
#define s_1451ec740_34 class_1463e5de0

struct s_140300240_0;
struct s_140275110_33;

extern uint8_t g_1476d4a78[];

uint64_t sub_1451ec740(struct s_1451ec740_0 *a1);
uint64_t sub_1451ecc00(struct s_1451ecc00_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8);
void sub_1451ecde0(uint64_t a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);
int8_t sub_1451ed070(void);
void sub_1451ed0a0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
