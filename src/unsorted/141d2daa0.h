#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d2daa0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[72];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[127];
            uint8_t f0xec_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2daa0_0) == 237, "");

struct s_141d2daa0_0;

extern const uint8_t g_146186eb0[];
extern uint8_t g_146c31ce0[];

void sub_141d2daa0(struct s_141d2daa0_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
