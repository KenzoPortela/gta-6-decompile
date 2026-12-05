#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ab1ac0_1 s_14000e2a0_36
#define s_142ab1f00_3 s_1402811f0_34
#define s_142ab1990_0 s_142ab1710_0
#define s_142ab1ac0_0 s_142ab1710_0
#define s_142ab1710_32 s_140001440_34
#define s_142ab1990_32 s_140001440_34
#define s_142ab1990_33 s_140001440_32
#define s_142ab1990_35 s_140001440_32
#define s_142ab1990_36 s_140001440_32
#define s_142ab1ac0_32 s_140004ce0_1
#define s_142ab2110_32 s_140004ce0_1

struct s_142ab1710_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ab1710_0) == 28, "");
struct s_142ab1990_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ab1990_34) == 2288, "");

struct s_142ab1710_0;
struct s_142ab1710_0;
struct s_142ab1710_0;
struct s_14000e2a0_36;
struct s_1402811f0_34;

extern uint32_t g_147bd11b0;
extern uint8_t g_147bd11c0;
extern uint8_t g_147bd11d0;
extern uint8_t g_147bd11e0;
extern uint8_t g_147bd11f0;
extern uint8_t g_147bd1200;
extern uint8_t g_147bd1210;
extern uint8_t g_147bd1220;
extern uint8_t g_147bd1230;

void sub_142ab1710(struct s_142ab1710_0 *a1, struct s_142ab1f00_3 *a2, uint32_t a3);
void sub_142ab1990(struct s_142ab1990_0 *a1, void *a2, void *a3);
int32_t sub_142ab1ac0(struct s_142ab1ac0_0 *a1, struct s_142ab1ac0_1 *a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_142ab1ca0(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_142ab1d00(void *a1, struct s_142ab1f00_3 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7);
int32_t sub_142ab1f00(void *a1, void *a2, void *a3, struct s_142ab1f00_3 *a4, uint32_t a5, uint64_t a6);
__regs_t sub_142ab2110(uint32_t a1);

#ifdef __cplusplus
}
#endif
