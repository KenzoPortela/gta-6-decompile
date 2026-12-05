#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141278e10_1 s_140005a50_0
#define s_144f1f360_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_141278dc0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278dc0_1) == 72, "");
struct s_141278e10_0 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278e10_0) == 320, "");

struct s_141278dc0_1;
struct s_141278e10_0;
struct s_140005a50_0;
struct s_140015390_0;

void sub_141278dc0(struct s_144f1f360_0 *a1, struct s_141278dc0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
float sub_141278e10(struct s_141278e10_0 *a1, struct s_141278e10_1 *a2);

#ifdef __cplusplus
}
#endif
