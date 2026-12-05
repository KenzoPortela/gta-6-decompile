#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144054c70_0 s_1436303b0_0

struct s_144054c70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[2];
    uint16_t f0x92_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144054c70_32) == 148, "");

struct s_1436303b0_0;

void sub_144054c70(struct s_144054c70_0 *a1);
void sub_144054e70(uint64_t a1, struct s_144054c70_0 *a2);

#ifdef __cplusplus
}
#endif
