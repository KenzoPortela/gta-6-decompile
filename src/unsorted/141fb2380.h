#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb2380_32 s_1400f9050_37
#define s_141fb2380_33 s_140003fc0_0

struct s_141fb2380_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb2380_1) == 64, "");

struct s_141fb2380_1;

int8_t sub_141fb2380(uint64_t a1, struct s_141fb2380_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
