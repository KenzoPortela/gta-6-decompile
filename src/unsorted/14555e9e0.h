#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555e9e0_1 s_14008ace0_2

struct s_14555e9e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555e9e0_0) == 44, "");
struct s_14555e9e0_32 {
    uint8_t _pad_0x0[14];
    uint16_t f0xe_16;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555e9e0_32) == 64, "");

struct s_14555e9e0_0;
struct s_14008ace0_2;

void sub_14555e9e0(struct s_14555e9e0_0 *a1, struct s_14555e9e0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
