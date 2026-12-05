#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e539b0_32 s_1409da1d0_2
#define s_143e539b0_34 s_140001440_34

struct s_143e539b0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e539b0_33) == 40, "");
#define s_143e539b0_0 class_14655ce30

struct class_14655ce30;

void sub_143e539b0(struct class_14655ce30 *a1);

#ifdef __cplusplus
}
#endif
