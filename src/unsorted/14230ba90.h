#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14230ba90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230ba90_0) == 24, "");

struct s_14230ba90_0;

struct s_14230ba90_0 *sub_14230ba90(struct s_14230ba90_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
