#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e5eb50_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2080];
            uint64_t f0x820_64;
            uint16_t f0x828_16;
            uint8_t _pad_0x82a[2];
            uint16_t f0x82c_16;
            uint8_t _pad_0x82e[2];
            uint64_t f0x830_64;
            uint16_t f0x838_16;
            uint8_t _pad_0x83a[2];
            uint16_t f0x83c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2088];
            uint32_t f0x828_32;
            uint8_t _pad1_0x82c[12];
            uint32_t f0x838_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e5eb50_32) == 2110, "");

int8_t sub_143e5eb50(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
