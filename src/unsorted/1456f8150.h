#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456f8150_1 s_1400016d0_33

struct s_1456f8150_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[2];
            uint8_t f0xb_8;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[2];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[48];
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f8150_32) == 81, "");

struct s_1400016d0_33;

int32_t sub_1456f8150(uint32_t a1, struct s_1456f8150_1 *a2);

#ifdef __cplusplus
}
#endif
