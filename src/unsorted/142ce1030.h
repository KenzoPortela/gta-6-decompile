#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ce1030_32 s_1406817a0_32
#define s_142ce1030_33 s_140001440_34
#define s_142ce1030_34 s_140001440_32
#define s_142ce1030_35 s_140050480_35
#define s_142ce1030_36 s_140113ab0_33

struct s_142ce1030_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce1030_1) == 272, "");
struct s_142ce1030_37 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34280];
    uint32_t f0xb144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce1030_37) == 45384, "");

struct s_142ce1030_1;

uint64_t class_14635c300__vf19(uint64_t a1, struct s_142ce1030_1 *a2);

#ifdef __cplusplus
}
#endif
