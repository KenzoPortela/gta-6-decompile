#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a42370_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[128];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[512];
            uint32_t f0x290_32;
            uint8_t f0x294_8;
            uint8_t _pad_0x295[3];
            uint32_t f0x298_32;
            uint32_t f0x29c_32;
            uint8_t _pad_0x2a0[16];
            uint8_t f0x2b0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a42370_0) == 689, "");

struct s_141a42370_0;

void sub_141a42370(struct s_141a42370_0 *a1);

#ifdef __cplusplus
}
#endif
