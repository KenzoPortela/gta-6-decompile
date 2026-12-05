#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f7b6b0_0 s_140007210_32
#define s_144f7b6b0_32 s_1408035a0_32
#define s_144f7b6b0_33 s_140d1daf0_35
#define s_144f7b6b0_34 s_1400c82f0_32
#define s_144f7b6b0_35 s_140014c20_0
#define s_144f7b6b0_37 s_140014c20_0
#define s_144f7b6b0_38 s_1400c82f0_32
#define s_144f7b6b0_39 s_140014c20_0

struct s_144f7b6b0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f7b6b0_36) == 40, "");
struct s_144f7b6b0_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f7b6b0_40) == 40, "");

struct s_140007210_32;

uint64_t sub_144f7b6b0(struct s_144f7b6b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
