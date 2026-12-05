#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dd2360_33 s_14034c5a0_0
#define s_140367250_1 s_1400095e0_32
#define s_142463040_1 s_1400016d0_33

struct s_141dd2360_32 {
    uint8_t _pad_0x0[49];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[1];
    uint8_t f0x33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd2360_32) == 52, "");

struct class_1466e56b8;
struct s_1400095e0_32;
struct s_1400016d0_33;

void sub_141dd2360(struct class_1466e56b8 *a1, uint32_t a2, struct s_140367250_1 *a3, struct s_142463040_1 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
