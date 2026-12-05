#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ae3910_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[384];
            uint64_t f0x188_64;
            uint8_t _pad_0x190[960];
            uint64_t f0x550_64;
            uint8_t _pad_0x558[8];
            uint32_t f0x560_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[388];
            uint32_t f0x18c_32;
            uint8_t _pad1_0x190[964];
            uint32_t f0x554_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae3910_0) == 1380, "");

struct s_141ae3910_0;

uint64_t sub_141ae3910(struct s_141ae3910_0 *a1);

#ifdef __cplusplus
}
#endif
