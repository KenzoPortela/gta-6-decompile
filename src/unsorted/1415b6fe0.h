#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b6fe0_0 s_14098cc00_0
#define s_1415b6fe0_33 s_1406668d0_32

struct s_1415b6fe0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6fe0_32) == 24, "");

struct s_14098cc00_0;

void sub_1415b6fe0(struct s_1415b6fe0_0 *a1);

#ifdef __cplusplus
}
#endif
