#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14550db40_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550db40_2) == 20, "");

struct s_14550db40_2;

int32_t sub_14550db40(uint64_t a1, uint8_t a2, struct s_14550db40_2 *a3);

#ifdef __cplusplus
}
#endif
