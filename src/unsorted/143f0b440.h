#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f0b440_0 s_140070090_0
#define s_143f0b440_32 s_140001550_32
#define s_143f0b440_34 s_140003a10_33
#define s_143f0b440_35 s_140141810_42
#define s_143f0b440_36 s_140003a10_33
#define s_143f0b440_37 s_140003a10_33

struct s_143f0b440_33 {
    uint8_t _pad_0x0[4056];
    uint16_t f0xfd8_16;
    uint16_t f0xfda_16;
    uint8_t _pad_0xfdc[12];
    uint64_t f0xfe8_64;
    uint8_t _pad_0xff0[1040];
    uint64_t f0x1400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f0b440_33) == 5128, "");

struct s_140070090_0;

void sub_143f0b440(struct s_143f0b440_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
