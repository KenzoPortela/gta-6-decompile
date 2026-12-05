#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f52c0_0 s_1400016d0_33
#define s_1416f52c0_32 s_14014da20_64
#define s_1416f52c0_34 s_140566190_32

struct s_1416f52c0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f52c0_33) == 16, "");

struct s_1400016d0_33;

int8_t sub_1416f52c0(struct s_1416f52c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
