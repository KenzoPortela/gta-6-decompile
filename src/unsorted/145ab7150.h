#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ab7150_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[1];
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[13];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab7150_1) == 92, "");

struct s_145ab7150_1;

void sub_145ab7150(void *a1, struct s_145ab7150_1 *a2);

#ifdef __cplusplus
}
#endif
