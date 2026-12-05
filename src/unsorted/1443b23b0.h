#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443b23b0_32 s_1401104c0_35
#define s_1443b23b0_0 s_1420cdfe0_0
#define s_1443b23b0_35 s_1420cdfe0_32
#define s_1443b23b0_34 s_140005030_32

struct s_1443b23b0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b23b0_1) == 34, "");
struct s_1443b23b0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b23b0_33) == 56, "");
struct s_1443b23b0_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b23b0_36) == 32, "");

struct s_1420cdfe0_0;
struct s_1443b23b0_1;

void sub_1443b23b0(struct s_1443b23b0_0 *a1, struct s_1443b23b0_1 *a2);

#ifdef __cplusplus
}
#endif
