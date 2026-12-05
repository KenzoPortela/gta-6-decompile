#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457268b0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint64_t f0x4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457268b0_1) == 12, "");

struct s_1457268b0_1;

uint128_t sub_1457268b0(void *a1, struct s_1457268b0_1 *a2);

#ifdef __cplusplus
}
#endif
