#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e0fb30_32 s_140120140_32
#define s_141e0fb30_33 s_140120140_32

struct s_141e0fb30_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[276];
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[8];
            uint8_t f0x124_8;
            uint8_t _pad_0x125[15];
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[3];
            uint32_t f0x140_32;
            uint8_t _pad_0x144[16];
            uint32_t f0x154_32;
            uint8_t _pad_0x158[24];
            uint64_t f0x170_64;
            uint8_t _pad_0x178[37];
            uint16_t f0x19d_16;
            uint8_t _pad_0x19f[4];
            uint8_t f0x1a3_8;
            uint32_t f0x1a4_32;
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[308];
            uint64_t f0x134_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e0fb30_1) == 428, "");
#define s_141e0fb30_0 class_14655b9b0

#define s_141e0fb30_0 class_14655b9b0
struct class_14655b9b0;
struct s_141e0fb30_1;

int32_t sub_141e0fb30(struct s_141e0fb30_0 *a1, struct s_141e0fb30_1 *a2);

#ifdef __cplusplus
}
#endif
