#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14322b840_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[196];
            uint16_t f0xc4_16;
            uint8_t _pad_0xc6[402];
            uint64_t f0x258_64;
            uint8_t _pad_0x260[216];
            uint32_t f0x338_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[196];
            uint32_t f0xc4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14322b840_0) == 828, "");

struct s_14322b840_0;

uint128_t sub_14322b840(struct s_14322b840_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
