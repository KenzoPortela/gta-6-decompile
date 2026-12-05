#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14254a630_33 s_14004cb50_0

struct s_14254a630_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[20];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint16_t f0x40_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254a630_0) == 66, "");
struct s_14254a630_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254a630_32) == 24, "");
struct s_14254a630_34 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[29];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[29];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[21];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254a630_34) == 144, "");
#define s_14254a630_1 class_1462e68f0

struct s_14254a630_0;
#define s_14254a630_1 class_1462e68f0
struct class_1462e68f0;

void sub_14254a630(struct s_14254a630_0 *a1, struct s_14254a630_1 *a2);

#ifdef __cplusplus
}
#endif
