#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420a65a0_32 s_140001440_34
#define s_1420a65a0_33 s_1400065c0_32
#define s_1420a65a0_34 s_14000b5b0_33
#define s_1420a65a0_35 s_1400065c0_32

struct s_1420a65a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a65a0_0) == 24, "");

struct s_1420a65a0_0;

int8_t sub_1420a65a0(struct s_1420a65a0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
