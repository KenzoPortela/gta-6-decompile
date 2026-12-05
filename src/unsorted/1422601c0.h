#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422601c0_0 s_14005b720_0

struct s_1422601c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422601c0_32) == 72, "");

struct s_14005b720_0;

void sub_1422601c0(struct s_1422601c0_0 *a1);

#ifdef __cplusplus
}
#endif
