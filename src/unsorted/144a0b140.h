#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a0b140_32 s_140004ce0_1
#define s_144a0b140_36 s_14025d7f0_35
#define s_144a0b140_37 s_1400f7ec0_35

struct s_144a0b140_33 {
    uint8_t _pad_0x0[1452];
    uint32_t f0x5ac_32;
    uint8_t _pad_0x5b0[336];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[832];
    uint32_t f0xa48_32;
    uint8_t _pad_0xa4c[1632];
    union { uint32_t f0x10ac_32; float f0x10ac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0b140_33) == 4272, "");
struct s_144a0b140_34 {
    uint8_t _pad_0x0[5616];
    uint32_t f0x15f0_32;
    uint8_t _pad_0x15f4[316];
    uint8_t f0x1730_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0b140_34) == 5937, "");
struct s_144a0b140_35 {
    uint8_t _pad_0x0[9016];
    uint32_t f0x2338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0b140_35) == 9020, "");

extern uint32_t g_14a01e248;

void sub_144a0b140(void);

#ifdef __cplusplus
}
#endif
