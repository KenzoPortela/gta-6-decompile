#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a8eea0_0 s_141a357c0_0
#define s_145a8f170_0 s_141a357c0_0
#define s_145a8f060_32 s_140001440_34
#define s_145a8f0d0_32 s_14003d350_38
#define s_145a8f0d0_33 s_1400019e0_34
#define s_145a8f170_32 s_1400bf940_32
#define s_145a8f170_33 s_140001440_32

struct s_145a8f3e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[16];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a8f3e0_0) == 300, "");
#define s_145a8ee60_0 class_146399310
#define s_145a8ef80_0 class_14652dd80
#define s_145a8f020_0 class_14652dd80
#define s_145a8f0d0_0 class_14652dd80
#define s_145a8ec80_32 class_146628a10
#define s_145a8eee0_32 class_146628a10
#define s_145a8ef30_32 class_146628a10

struct class_146398538;
struct class_146399310;
struct class_14652d640;
struct class_14652dd80;
struct class_14652df90;
struct s_141a357c0_0;
#define s_145a8f020_0 class_14652dd80
struct class_14652dd80;
struct s_141a357c0_0;
struct s_145a8f3e0_0;

extern const uint8_t g_146398538[];
extern const uint8_t g_14652d640[];

void sub_145a8ee60(struct class_146399310 *a1);
void sub_145a8eea0(struct s_145a8eea0_0 *a1);
void sub_145a8ef80(struct class_14652dd80 *a1);
void sub_145a8eff0(uint32_t a1);
void sub_145a8f020(struct s_145a8f020_0 *a1);
void *sub_145a8f060(uint32_t a1);
uint128_t sub_145a8f0d0(struct class_14652dd80 *a1, void *a2, void *a3);
struct s_145a8f170_0 *sub_145a8f170(struct s_145a8f170_0 *a1);
void sub_145a8f3e0(struct s_145a8f3e0_0 *a1);

#ifdef __cplusplus
}
#endif
