#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a83540_32 s_14148ff70_34
#define s_142a83540_0 s_142a82f80_0
#define s_142a83a90_1 s_1402693c0_0
#define s_142a83a90_34 s_140150ab0_32
#define s_142a83a90_36 s_140007b80_0
#define s_142a83a90_38 s_140150ab0_32
#define s_142a83a90_39 s_140014c60_34
#define s_142307410_0 s_1400262f0_0

struct s_142a83540_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83540_34) == 32, "");
struct s_142a83a90_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83a90_0) == 48, "");
struct s_142a83a90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[232];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83a90_32) == 320, "");
struct s_142a83a90_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83a90_33) == 32, "");
struct s_142a83a90_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83a90_37) == 24, "");
struct s_142a83a90_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83a90_40) == 24, "");
#define s_142a83540_33 class_146628a10
#define s_142a83a90_35 class_146628a10

struct s_1400262f0_0;
struct s_142a82f80_0;
struct s_142a83a90_0;
struct s_1402693c0_0;

struct s_142307410_0 *sub_142a83540(struct s_142a83540_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_142a83a90(struct s_142a83a90_0 *a1, struct s_142a83a90_1 *a2);
void *sub_142a84010(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
