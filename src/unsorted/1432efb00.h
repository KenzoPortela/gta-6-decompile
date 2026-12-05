#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432efb00_1 s_1400016d0_33
#define s_1432efb00_0 s_1400b2cf0_1
#define s_1432efb00_34 s_1400e0280_47

struct s_1432efb00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432efb00_32) == 24, "");
struct s_1432efb00_33 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432efb00_33) == 240, "");

struct s_1400b2cf0_1;
struct s_1400016d0_33;

float sub_1432efb00(struct s_1432efb00_0 *a1, struct s_1432efb00_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
