#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e5e410_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2004];
            uint32_t f0x7d4_32;
            uint8_t _pad_0x7d8[56];
            uint64_t f0x810_64;
            uint16_t f0x818_16;
            uint8_t _pad_0x81a[2];
            uint8_t f0x81c_8;
            uint8_t _pad_0x81d[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2072];
            uint32_t f0x818_32;
            uint16_t f0x81c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e5e410_32) == 2078, "");

int8_t sub_143e5e410(void);

#ifdef __cplusplus
}
#endif
