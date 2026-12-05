#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d562d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[52];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d562d0_0) == 76, "");
struct s_143d562d0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d562d0_32) == 1096, "");
struct s_143d562d0_33 {
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d562d0_33) == 2472, "");

struct s_143d562d0_0;

void sub_143d562d0(struct s_143d562d0_0 *a1);

#ifdef __cplusplus
}
#endif
