#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a479a0_32 s_1400016d0_33
#define s_144a479a0_34 s_1400016d0_33
#define s_144a479a0_37 s_140095710_34

struct s_144a479a0_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[31];
            uint8_t f0x1f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a479a0_36) == 52, "");
#define s_144a479a0_33 class_1463ca1c0
#define s_144a479a0_35 class_146628a10
#define s_144a479a0_0 class_1466ca950

struct class_1466ca950;

void sub_144a479a0(struct class_1466ca950 *a1);

#ifdef __cplusplus
}
#endif
