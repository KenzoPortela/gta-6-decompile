#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fa6a00_0 s_140145b90_0

struct s_141fa6a00_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[5];
            uint32_t f0x25_32;
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[2];
            uint64_t f0x2c_64;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[29];
            uint64_t f0x1d_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fa6a00_32) == 64, "");

struct s_140145b90_0;

void sub_141fa6a00(struct s_141fa6a00_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
