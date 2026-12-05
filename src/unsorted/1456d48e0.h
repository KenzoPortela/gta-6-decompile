#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456d48e0_1 s_1400016d0_33

struct s_1456d48e0_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d48e0_32) == 1800, "");
struct s_1456d48e0_33 {
    uint8_t _pad_0x0[5616];
    uint32_t f0x15f0_32;
    uint8_t _pad_0x15f4[1740];
    uint32_t f0x1cc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d48e0_33) == 7364, "");
#define s_1456d48e0_0 class_1466beff0

struct class_1466beff0;
struct s_1400016d0_33;

void sub_1456d48e0(struct class_1466beff0 *a1, struct s_1456d48e0_1 *a2);

#ifdef __cplusplus
}
#endif
