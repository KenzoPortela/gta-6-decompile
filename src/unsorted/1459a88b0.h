#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1459a88b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[18];
            uint32_t f0x12_32;
            uint8_t f0x16_8;
            uint32_t f0x17_32;
            uint8_t _pad_0x1b[37];
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint32_t f0x1a_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459a88b0_0) == 72, "");

struct s_1459a88b0_0;

struct s_1459a88b0_0 *sub_1459a88b0(struct s_1459a88b0_0 *a1);

#ifdef __cplusplus
}
#endif
