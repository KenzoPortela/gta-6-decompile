#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14322b7e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[196];
            uint16_t f0xc4_16;
            uint8_t _pad_0xc6[402];
            uint64_t f0x258_64;
            uint8_t _pad_0x260[216];
            uint32_t f0x338_32;
            uint32_t f0x33c_32;
            uint8_t _pad_0x340[24];
            uint8_t f0x358_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[196];
            uint32_t f0xc4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14322b7e0_0) == 857, "");

struct s_14322b7e0_0;

void sub_14322b7e0(struct s_14322b7e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
