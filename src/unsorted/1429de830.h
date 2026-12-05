#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429de830_32 s_140004850_16

struct s_1429de830_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[131];
            uint8_t f0xb4_8;
            uint8_t _pad_0xb5[23];
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[16];
            uint64_t f0xe0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint32_t f0xb4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429de830_0) == 232, "");
struct s_1429de830_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429de830_1) == 46, "");

struct s_1429de830_0;
struct s_1429de830_1;

int8_t sub_1429de830(struct s_1429de830_0 *a1, struct s_1429de830_1 *a2);

#ifdef __cplusplus
}
#endif
