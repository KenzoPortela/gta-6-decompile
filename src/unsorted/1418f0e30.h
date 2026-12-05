#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f0e30_1 s_140391380_0
#define s_1418f0e30_33 s_1404d36f0_2
#define s_1418f0e30_34 s_1400668b0_32

struct s_1418f0e30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0e30_32) == 24, "");

struct s_140391380_0;

uint64_t sub_1418f0e30(void *a1, struct s_1418f0e30_1 *a2);

#ifdef __cplusplus
}
#endif
