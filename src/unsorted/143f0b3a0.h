#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f0b3a0_0 s_140070090_0
#define s_143f0b3a0_32 s_140001550_32
#define s_143f0b3a0_34 s_140003a10_33

struct s_143f0b3a0_16 {
    uint8_t _pad_0x0[4056];
    uint16_t f0xfd8_16;
    uint16_t f0xfda_16;
    uint8_t _pad_0xfdc[1060];
    uint64_t f0x1400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f0b3a0_16) == 5128, "");
struct s_143f0b3a0_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4047];
    uint16_t f0xfd8_16;
    uint16_t f0xfda_16;
    uint8_t _pad_0xfdc[1060];
    uint64_t f0x1400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f0b3a0_33) == 5128, "");

struct s_140070090_0;

void sub_143f0b3a0(struct s_143f0b3a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
