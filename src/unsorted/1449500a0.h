#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449500a0_32 s_1400189b0_35

struct s_1449500a0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449500a0_1) == 88, "");

struct s_1449500a0_1;

uint64_t sub_1449500a0(uint64_t a1, struct s_1449500a0_1 *a2);

#ifdef __cplusplus
}
#endif
