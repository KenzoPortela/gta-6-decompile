#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c0bd0_32 s_140173500_0

struct s_1457c0bd0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c0bd0_1) == 32, "");

struct s_1457c0bd0_1;

uint64_t sub_1457c0bd0(void *a1, struct s_1457c0bd0_1 *a2);

#ifdef __cplusplus
}
#endif
