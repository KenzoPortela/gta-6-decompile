#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a61390_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[6];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[4];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a61390_0) == 10, "");

struct s_141a61390_0;

uint64_t sub_141a61390(struct s_141a61390_0 *a1, double a2);

#ifdef __cplusplus
}
#endif
