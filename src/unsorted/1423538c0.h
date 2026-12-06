#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142353ac0_1 s_1423538c0_32

struct s_1423538c0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423538c0_1) == 36, "");
struct s_1423538c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423538c0_32) == 68, "");
struct s_142353990_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142353990_0) == 52, "");
struct s_142353b30_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142353b30_0) == 68, "");

struct class_14659e650;
struct s_1423538c0_1;
struct s_142353990_0;
struct s_1423538c0_32;
struct s_142353b30_0;

extern uint64_t g_146861b70;
extern uint64_t g_146861c08;

void sub_1423538c0(uint64_t a1, struct s_1423538c0_1 *a2);
void sub_142353990(struct s_142353990_0 *a1, uint32_t a2);
struct class_14659e650 *sub_142353a60(void);
struct class_14659e650 *sub_142353a70(void);
struct s_142353b30_0 *sub_142353a80(void);
void sub_142353ab0(uint64_t a1, struct s_142353b30_0 *a2);
void sub_142353ac0(uint64_t a1, struct s_142353ac0_1 *a2);
struct s_142353b30_0 *sub_142353b30(struct s_142353b30_0 *a1);

#ifdef __cplusplus
}
#endif
