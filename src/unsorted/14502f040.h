#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14502f040_0 s_1400016d0_33
#define s_14502f040_32 s_1400e7bc0_33

struct s_14502f040_33 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[384];
    uint64_t f0x12e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14502f040_33) == 4848, "");

struct s_1400016d0_33;

int8_t sub_14502f040(struct s_14502f040_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
