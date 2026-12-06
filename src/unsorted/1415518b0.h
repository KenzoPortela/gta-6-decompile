#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415518b0_32 s_140401e00_32

struct s_1415518b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint32_t f0xb0_32;
            uint64_t f0xb4_64;
            uint64_t f0xbc_64;
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[107];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[4];
            uint64_t f0x138_64;
            uint8_t _pad_0x140[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint64_t f0x130_64;
            uint8_t _pad1_0x138[7];
            uint32_t f0x13f_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415518b0_0) == 323, "");

struct s_1415518b0_0;

uint64_t sub_1415518b0(struct s_1415518b0_0 *a1);

#ifdef __cplusplus
}
#endif
