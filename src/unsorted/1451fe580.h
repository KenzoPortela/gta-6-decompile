#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451fe580_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[6];
            uint16_t f0x6_16;
            uint8_t _pad_0x8[4];
            uint64_t f0xc_64;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fe580_0) == 28, "");

struct s_1451fe580_0;

uint128_t sub_1451fe580(struct s_1451fe580_0 *a1);

#ifdef __cplusplus
}
#endif
