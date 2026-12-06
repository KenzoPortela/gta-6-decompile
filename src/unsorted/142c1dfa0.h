#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142c1dfa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c1dfa0_0) == 44, "");
struct s_142c1e070_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c1e070_0) == 44, "");

struct class_14659e650;
struct s_142c1dfa0_0;
struct s_142c1e070_0;

extern uint64_t g_1469e9300;

void sub_142c1dfa0(struct s_142c1dfa0_0 *a1);
struct class_14659e650 *class_146348810__vf1(void);
struct class_14659e650 *sub_142c1e010(void);
struct s_142c1e070_0 *sub_142c1e020(void);
void sub_142c1e050(uint64_t a1, struct s_142c1e070_0 *a2);
void sub_142c1e060(uint64_t a1, struct s_142c1dfa0_0 *a2);
struct s_142c1e070_0 *sub_142c1e070(struct s_142c1e070_0 *a1);

#ifdef __cplusplus
}
#endif
