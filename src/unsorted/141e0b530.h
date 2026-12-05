#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e0b530_0 s_140c14570_0
#define s_141e0b530_32 s_140001550_32
#define s_141e0b530_33 s_140aede00_33
#define s_141e0b530_35 s_140307320_34
#define s_141e0b530_36 s_140aede00_36
#define s_141e0b530_37 s_1401004e0_37

struct s_141e0b530_34 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e0b530_34) == 78098, "");

struct s_140c14570_0;

void sub_141e0b530(struct s_141e0b530_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
