#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14198d4a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d4a0_0) == 32, "");

struct s_14198d4a0_0;

struct s_14198d4a0_0 *sub_14198d4a0(struct s_14198d4a0_0 *a1);

#ifdef __cplusplus
}
#endif
