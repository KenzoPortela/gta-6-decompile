#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ca9830_0 s_1400016d0_33
#define s_142ca9830_2 s_1400016d0_33
#define s_142ca9d10_0 s_1400016d0_33
#define s_142ca9800_0 s_140114d70_32
#define s_142ca96d0_0 s_142ca95c0_0
#define s_142ca95c0_1 s_140030e90_1
#define s_142ca9650_0 s_140001440_32
#define s_142ca9650_32 s_140007210_32
#define s_142ca96d0_1 s_140003340_34
#define s_142ca9830_32 s_140007b80_0
#define s_142ca9830_33 s_140007b80_0
#define s_142ca9d10_2 s_140001550_33
#define s_142ca9d10_32 s_140003340_34

struct s_142ca95c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ca95c0_0) == 56, "");
struct s_142ca9770_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ca9770_0) == 56, "");

struct s_142ca95c0_0;
struct s_140030e90_1;
struct s_140001440_32;
struct s_142ca95c0_0;
struct s_140003340_34;
struct s_142ca9770_0;
struct s_140114d70_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001550_33;

extern uint32_t g_14a94fc24;
extern uint32_t g_14a94fc2c;
extern uint32_t g_14a94fc30;
extern uint32_t g_14a94fc34;
extern uint32_t g_14a94fc38;
extern uint32_t g_14a94fc3c;

int8_t sub_142ca95c0(struct s_142ca95c0_0 *a1, struct s_142ca95c0_1 *a2);
int8_t sub_142ca9650(struct s_142ca9650_0 *a1, int32_t a2);
float sub_142ca96d0(struct s_142ca96d0_0 *a1, struct s_142ca96d0_1 *a2);
int32_t sub_142ca9770(struct s_142ca9770_0 *a1, void *a2, void *a3);
int32_t sub_142ca97f0(uint32_t a1);
void sub_142ca9800(struct s_142ca9800_0 *a1);
int8_t sub_142ca9820(uint32_t a1, int32_t a2);
void *sub_142ca9830(struct s_142ca9830_0 *a1, uint128_t a2, struct s_142ca9830_2 *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
float sub_142ca9d10(struct s_142ca9d10_0 *a1, void *a2, struct s_142ca9d10_2 *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
