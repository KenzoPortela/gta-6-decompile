#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143644610_35 s_14008e810_0
#define s_143644610_1 s_1400065c0_32
#define s_143644610_34 s_141ae9bb0_34

struct s_143644610_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143644610_32) == 40, "");
struct s_143644610_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143644610_33) == 48, "");

struct s_1400065c0_32;

int8_t class_146483d40__vf1(uint64_t a1, struct s_143644610_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
