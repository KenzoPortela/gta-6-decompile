#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bee310_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bee310_1) == 26, "");

struct class_1465f6fc0;
struct s_141bee310_1;


#ifdef __cplusplus
}
#endif
