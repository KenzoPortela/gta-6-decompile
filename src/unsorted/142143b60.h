#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142143b60_34 s_1400016d0_33
#define s_142143b60_32 s_140003a10_33
#define s_142143b60_35 s_1404e1fb0_32
#define s_142143b60_36 s_140003c30_33
#define s_142143b60_37 s_1402f3050_36

struct s_142143b60_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[72];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142143b60_1) == 101, "");
struct s_142143b60_33 {
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142143b60_33) == 560, "");

struct s_142143b60_1;

void sub_142143b60(void *a1, struct s_142143b60_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
