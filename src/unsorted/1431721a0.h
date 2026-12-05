#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431721a0_32 s_143171430_0
#define s_1416e8400_0 s_140057970_32

struct s_1431721a0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431721a0_33) == 66, "");

struct s_140057970_32;

uint64_t sub_1431721a0(struct s_1416e8400_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
