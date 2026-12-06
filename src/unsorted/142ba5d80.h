#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ba5d80_32 s_1404e19d0_0
#define s_142ba5d80_1 s_1421264b0_0

struct s_142ba5d80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba5d80_0) == 16, "");
struct s_142ba5d80_33 {
    uint8_t _pad_0x0[388];
    union { uint32_t f0x184_32; float f0x184_f32; };
    uint8_t _pad_0x188[4];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[32];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[60];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba5d80_33) == 497, "");

struct s_142ba5d80_0;
struct s_1421264b0_0;

int8_t sub_142ba5d80(struct s_142ba5d80_0 *a1, struct s_142ba5d80_1 *a2);

#ifdef __cplusplus
}
#endif
