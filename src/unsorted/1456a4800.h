#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456a4800_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[240];
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[64];
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[4];
            uint32_t f0x140_32;
            uint8_t f0x144_8;
            uint8_t _pad_0x145[3];
            uint8_t f0x148_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint64_t f0x138_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a4800_0) == 329, "");

struct s_1456a4800_0;

struct s_1456a4800_0 *sub_1456a4800(struct s_1456a4800_0 *a1);

#ifdef __cplusplus
}
#endif
