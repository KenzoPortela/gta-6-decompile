#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e569b0_0 s_140003fc0_0
#define s_142e569b0_32 s_140003fc0_0
#define s_142e56c20_0 s_142e569b0_32
#define s_142e56e30_33 s_1400065c0_32

struct s_142e56910_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e56910_1) == 48, "");
struct s_142e56ac0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e56ac0_0) == 16, "");
struct s_142e56ac0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e56ac0_32) == 80, "");
struct s_142e56e30_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e56e30_0) == 32, "");
struct s_142e56e30_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e56e30_32) == 48, "");
struct s_142e56f30_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e56f30_1) == 64, "");

struct class_14659e650;
struct s_142e56910_1;
struct s_140003fc0_0;
struct s_142e56ac0_0;
struct s_140003fc0_0;
struct s_142e56e30_0;
struct s_142e56f30_1;

extern uint64_t g_146a42cf8;
extern uint64_t g_146a42f30;

void sub_142e56910(uint64_t a1, struct s_142e56910_1 *a2);
void sub_142e569b0(struct s_142e569b0_0 *a1);
void sub_142e56ac0(struct s_142e56ac0_0 *a1);
void sub_142e56c20(struct s_142e56c20_0 *a1);
void sub_142e56e30(struct s_142e56e30_0 *a1);
struct class_14659e650 *sub_142e56f20(void);
void sub_142e56f30(uint64_t a1, struct s_142e56f30_1 *a2);
struct class_14659e650 *sub_142e56fb0(void);
void sub_142e56fc0(uint64_t a1, struct s_142e56e30_0 *a2);

#ifdef __cplusplus
}
#endif
