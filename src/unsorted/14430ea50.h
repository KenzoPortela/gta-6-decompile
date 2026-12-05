#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14430ea50_1 s_1402d8960_1
#define s_14430ea50_34 s_1400535c0_34
#define s_14430ea50_35 s_140014c20_0
#define s_14430ea50_36 s_14079f860_32

struct s_14430ea50_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430ea50_32) == 138, "");
struct s_14430ea50_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430ea50_33) == 16, "");

struct s_1402d8960_1;

uint64_t sub_14430ea50(uint64_t a1, struct s_14430ea50_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
