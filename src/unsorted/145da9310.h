#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145da9310_32 s_1400016d0_33

struct s_145da9310_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145da9310_1) == 40, "");

struct s_145da9310_1;

int8_t class_1465336e0__vf4(uint64_t a1, struct s_145da9310_1 *a2);

#ifdef __cplusplus
}
#endif
