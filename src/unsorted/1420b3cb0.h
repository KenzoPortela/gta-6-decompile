#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b3cb0_0 s_14018e5b0_0
#define s_1420b3cb0_32 s_140001440_32
#define s_1420b3cb0_33 s_140001440_34

struct s_1420b3cb0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b3cb0_34) == 48, "");

struct s_14018e5b0_0;

void sub_1420b3cb0(struct s_1420b3cb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
