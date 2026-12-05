#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ec0f30_0 s_143af45e0_50
#define s_144ec0f30_32 s_14002e3c0_35

struct s_144ec0f30_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec0f30_33) == 432, "");

struct s_143af45e0_50;

int32_t sub_144ec0f30(struct s_144ec0f30_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
