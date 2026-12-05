#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145821c90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[47];
            uint64_t f0x3c_64;
            uint8_t _pad_0x44[8];
            uint64_t f0x4c_64;
            uint8_t _pad_0x54[8];
            uint64_t f0x5c_64;
            uint8_t _pad_0x64[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[65];
            uint64_t f0x41_64;
            uint8_t _pad1_0x49[8];
            uint64_t f0x51_64;
            uint8_t _pad1_0x59[8];
            uint64_t f0x61_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145821c90_0) == 105, "");

struct s_145821c90_0;

void sub_145821c80(uint64_t a1, struct s_145821c90_0 *a2);
struct s_145821c90_0 *sub_145821c90(struct s_145821c90_0 *a1);

#ifdef __cplusplus
}
#endif
