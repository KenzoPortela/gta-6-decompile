#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144554860_32 s_140001830_35
#define s_144554890_32 s_1400b9980_32
#define s_144554890_33 s_14000bb80_34
#define s_144554890_34 s_1400dbe70_16
#define s_144554890_35 s_1400dbe70_16
#define s_1445549c0_0 s_14007c4d0_32
#define s_1445549c0_32 s_140001440_34
#define s_144554b60_32 s_140974f70_0
#define s_1420fd9a0_0 s_1400016d0_33

struct s_1445549c0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[152];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445549c0_33) == 236, "");
struct s_144554b60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint32_t f0x170_32;
    uint64_t f0x174_64;
    uint8_t _pad_0x17c[1284];
    uint8_t f0x680_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144554b60_0) == 1665, "");

struct s_1400016d0_33;
struct s_14007c4d0_32;
struct s_144554b60_0;

void *sub_144554860(void *a1);
void sub_144554890(void);
uint64_t sub_1445549c0(struct s_1445549c0_0 *a1);
void sub_144554af0(struct s_1420fd9a0_0 *a1, int32_t a2, uint128_t a3);
void sub_144554b60(struct s_144554b60_0 *a1);

#ifdef __cplusplus
}
#endif
