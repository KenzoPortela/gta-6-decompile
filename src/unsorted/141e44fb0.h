#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e44fb0_33 s_1400095e0_32
#define s_141e44fb0_34 s_14000d780_32
#define s_141e44fb0_35 s_140005030_32
#define s_141e44fb0_36 s_1400095e0_32
#define s_141e44fb0_37 s_140001550_33

struct s_141e44fb0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e44fb0_32) == 24, "");

extern uint32_t g_14a922dac;

void sub_141e44fb0(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
