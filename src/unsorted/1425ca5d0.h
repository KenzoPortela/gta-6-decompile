#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425ca5d0_32 s_140003fc0_36
#define s_1425ca5d0_33 s_140003fc0_36

struct s_1425ca5d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[3208];
            uint32_t f0xca0_32;
            uint8_t _pad_0xca4[4];
            uint64_t f0xca8_64;
            uint64_t f0xcb0_64;
            uint32_t f0xcb8_32;
            uint32_t f0xcbc_32;
            uint64_t f0xcc0_64;
            uint32_t f0xcc8_32;
            uint8_t _pad_0xccc[4];
            uint64_t f0xcd0_64;
            uint64_t f0xcd8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ca5d0_0) == 3296, "");

struct s_1425ca5d0_0;

void sub_1425ca5d0(struct s_1425ca5d0_0 *a1);

#ifdef __cplusplus
}
#endif
