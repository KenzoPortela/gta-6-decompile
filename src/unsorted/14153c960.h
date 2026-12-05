#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14153c960_32 s_140006000_32

struct s_14153c960_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[48];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[48];
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c960_0) == 234, "");

struct s_14153c960_0;

void sub_14153c960(struct s_14153c960_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
