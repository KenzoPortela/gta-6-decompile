#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145800d60_32 s_14003bf10_33

struct s_145800d60_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[944];
            uint64_t f0x3b0_64;
            uint64_t f0x3b8_64;
            uint8_t _pad_0x3c0[16];
            uint64_t f0x3d0_64;
            uint32_t f0x3d8_32;
            uint8_t _pad_0x3dc[84];
            uint64_t f0x430_64;
            uint64_t f0x438_64;
            uint64_t f0x440_64;
            uint8_t _pad_0x448[23];
            uint64_t f0x45f_64;
            uint8_t _pad_0x467[1];
            uint64_t f0x468_64;
            uint8_t _pad_0x470[16];
            uint32_t f0x480_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1093];
            uint64_t f0x445_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145800d60_1) == 1156, "");
#define s_145800d60_0 class_146414ec0

struct class_146414ec0;
struct s_145800d60_1;

void sub_145800d60(struct class_146414ec0 *a1, struct s_145800d60_1 *a2);

#ifdef __cplusplus
}
#endif
