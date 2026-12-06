#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457edc30_1 s_1400016d0_33
#define s_1457edcd0_0 s_1400016d0_33
#define s_1457edcd0_16 s_1400525e0_33

struct s_1457edcd0_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[1000];
    uint64_t f0x464_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457edcd0_32) == 1132, "");
struct s_1457edcd0_33 {
    uint8_t _pad_0x0[1124];
    uint64_t f0x464_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457edcd0_33) == 1132, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1457edc30(uint8_t a1, struct s_1457edc30_1 *a2);
void sub_1457edcd0(struct s_1457edcd0_0 *a1);

#ifdef __cplusplus
}
#endif
