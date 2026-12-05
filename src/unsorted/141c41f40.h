#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c41f40_32 s_1400016d0_33
#define s_141c41f40_35 s_1400016d0_33
#define s_141c41f40_36 s_140050480_35
#define s_141c41f40_37 s_140001440_34

struct s_141c41f40_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[104];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[306];
    uint16_t f0x1c6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c41f40_33) == 456, "");
struct s_141c41f40_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint32_t f0x78_32;
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[63];
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[123];
            uint8_t f0x7b_8;
            uint32_t f0x7c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c41f40_34) == 192, "");
#define s_141c41f40_0 class_1466503a0

struct class_1466503a0;

void sub_141c41f40(struct class_1466503a0 *a1);

#ifdef __cplusplus
}
#endif
