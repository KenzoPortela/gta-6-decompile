#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14573f9a0_32 s_1400b2010_0
#define s_14573f9a0_0 s_14018e5b0_0
#define s_14573f9a0_34 s_14000b5b0_33

struct s_14573f9a0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[8];
            uint8_t f0x1c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14573f9a0_33) == 29, "");

struct class_14662a160;

void sub_14573f9a0(struct class_14662a160 *a1);

#ifdef __cplusplus
}
#endif
