#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421200d0_32 s_141761750_0

struct s_1421200d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint8_t _pad_0x5c[8];
            uint32_t f0x64_32;
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421200d0_0) == 112, "");

struct s_1421200d0_0;

void sub_1421200d0(struct s_1421200d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
