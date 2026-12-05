#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a8c9d0_0 s_141d0e390_1
#define s_145a8c9d0_32 s_141d0e390_1
#define s_145a8c9d0_37 s_141d0e390_1
#define s_145a8c9d0_34 s_14002eb40_36
#define s_145a8c9d0_35 s_14002eb40_36
#define s_145a8c9d0_36 s_1400778c0_32

struct s_145a8c9d0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a8c9d0_33) == 56, "");

struct s_141d0e390_1;

struct s_145a8c9d0_0 *sub_145a8c9d0(struct s_145a8c9d0_0 *a1);

#ifdef __cplusplus
}
#endif
