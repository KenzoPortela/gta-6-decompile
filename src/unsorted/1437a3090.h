#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437a3090_33 s_1400016d0_33
#define s_1437a3090_1 s_1406d2d80_0
#define s_1437a3090_32 s_1406d3150_0
#define s_1437a3090_35 s_140005030_32
#define s_1437a3090_36 s_14129b950_32

struct s_1437a3090_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a3090_0) == 18, "");
struct s_1437a3090_34 {
    uint8_t _pad_0x0[63604];
    uint32_t f0xf874_32;
    uint64_t f0xf878_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a3090_34) == 63616, "");

struct s_1437a3090_0;
struct s_1406d2d80_0;
struct s_1437a3260_2;

void sub_1437a3090(struct s_1437a3090_0 *a1, struct s_1437a3090_1 *a2, struct s_1437a3260_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
