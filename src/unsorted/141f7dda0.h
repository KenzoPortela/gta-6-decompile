#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7dda0_1 s_1400016d0_33
#define s_141f7dda0_32 s_140118050_0
#define s_141f7dda0_33 s_140118050_0

struct s_141f7dda0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[16];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[49];
            uint8_t f0x31_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7dda0_3) == 52, "");

struct s_1400016d0_33;
struct s_141f7dda0_3;

int32_t sub_141f7dda0(void *a1, struct s_141f7dda0_1 *a2, void *a3, struct s_141f7dda0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
