#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e8f8c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[104];
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8f8c0_0) == 132, "");

struct s_142e8f8c0_0;

uint64_t sub_142e8f8c0(struct s_142e8f8c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
