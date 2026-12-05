#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d44ca0_0 s_1400554e0_0
#define s_143d44ca0_32 s_140001440_34

struct s_143d44ca0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[265];
    uint8_t f0x111_8;
    uint8_t f0x112_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d44ca0_33) == 275, "");
struct s_143d44ca0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[216];
    uint16_t f0xec_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d44ca0_34) == 238, "");

struct s_1400554e0_0;

void sub_143d44ca0(struct s_143d44ca0_0 *a1);

#ifdef __cplusplus
}
#endif
