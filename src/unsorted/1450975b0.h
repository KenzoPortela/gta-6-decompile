#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450975b0_36 s_1400016d0_33
#define s_1450975b0_0 s_1400b2bd0_32
#define s_1450975b0_32 s_1404f5a40_32
#define s_1450975b0_33 s_140001440_32
#define s_1450975b0_35 s_140293fa0_33

struct s_1450975b0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450975b0_34) == 24, "");

struct s_1400b2bd0_32;

uint64_t sub_1450975b0(struct s_1450975b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
