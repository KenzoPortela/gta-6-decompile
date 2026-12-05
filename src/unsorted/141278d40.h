#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141278d90_1 s_140005a50_0
#define s_144f1f360_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_141278d40_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278d40_1) == 72, "");
struct s_141278d90_0 {
    uint8_t _pad_0x0[1648];
    uint32_t f0x670_32;
    uint32_t f0x674_32;
    uint32_t f0x678_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278d90_0) == 1660, "");

struct s_141278d40_1;
struct s_141278d90_0;
struct s_140005a50_0;
struct s_140015390_0;

void sub_141278d40(struct s_144f1f360_0 *a1, struct s_141278d40_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
float sub_141278d90(struct s_141278d90_0 *a1, struct s_141278d90_1 *a2);

#ifdef __cplusplus
}
#endif
