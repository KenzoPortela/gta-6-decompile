#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bde580_33 s_1401acbb0_33
#define s_141bde580_35 s_1401acbb0_33

struct s_141bde580_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[36];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[32];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[32];
            uint64_t f0xd8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bde580_0) == 224, "");
#define s_141bde580_32 class_14655f2f0
#define s_141bde580_34 class_14655f2f0

struct s_141bde580_0;

void sub_141bde580(struct s_141bde580_0 *a1);

#ifdef __cplusplus
}
#endif
