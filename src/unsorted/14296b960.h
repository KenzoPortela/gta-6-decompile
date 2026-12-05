#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14296b960_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296b960_0) == 64, "");
struct s_14296b960_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[113];
            uint8_t f0x71_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296b960_32) == 116, "");

struct s_14296b960_0;

void sub_14296b960(struct s_14296b960_0 *a1);

#ifdef __cplusplus
}
#endif
