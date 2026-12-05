#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414b23b0_32 s_1400016d0_33
#define s_1414b23b0_33 s_14026bba0_0
#define s_1414b23b0_0 s_14067ec80_0
#define s_1414b2330_32 s_140001440_32
#define s_1414b2330_33 s_14013b010_35

struct s_1414b23b0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[440];
            uint32_t f0x1b8_32;
            uint8_t _pad_0x1bc[11588];
            uint64_t f0x2f00_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[441];
            uint8_t f0x1b9_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b23b0_34) == 12040, "");
#define s_1414b23b0_35 class_14667eea0

struct class_1463c5db0;
struct s_1407a11e0_2;

void sub_1414b23b0(struct class_1463c5db0 *a1, uint128_t a2, struct s_1407a11e0_2 *a3);

#ifdef __cplusplus
}
#endif
