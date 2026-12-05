#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555c800_0 s_1404184a0_51
#define s_14555c800_33 s_14001a900_38
#define s_14555c800_34 s_140007210_32
#define s_14555c800_35 s_140014c20_0

struct s_14555c800_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[124];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555c800_32) == 152, "");

struct s_1404184a0_51;

void sub_14555c800(struct s_14555c800_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
