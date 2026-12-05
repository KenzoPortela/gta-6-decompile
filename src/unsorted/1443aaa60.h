#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443aaa60_0 s_1400095e0_32

struct s_1443aaa60_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[81];
            uint64_t f0x71_64;
            uint8_t _pad_0x79[7];
            uint64_t f0x80_64;
            uint8_t f0x88_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[8];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443aaa60_32) == 137, "");

struct s_1400095e0_32;

void *sub_1443aaa60(struct s_1443aaa60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
