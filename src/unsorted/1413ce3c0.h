#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413ce3c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ce3c0_0) == 19, "");

struct s_1413ce3c0_0;

struct s_1413ce3c0_0 *sub_1413ce3c0(struct s_1413ce3c0_0 *a1);

#ifdef __cplusplus
}
#endif
