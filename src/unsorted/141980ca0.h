#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141980ca0_32 s_1400016d0_33

struct s_141980ca0_0 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[4];
    uint32_t f0x124_32;
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    uint8_t _pad_0x130[4];
    uint8_t f0x134_8;
    uint8_t f0x135_8;
    uint8_t f0x136_8;
    uint8_t _pad_0x137[1];
    uint8_t f0x138_8;
    uint8_t f0x139_8;
    uint8_t _pad_0x13a[22];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141980ca0_0) == 360, "");
struct s_141980ca0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141980ca0_33) == 4592, "");
struct s_141980ca0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[10784];
            uint32_t f0x2a20_32;
            uint8_t _pad_0x2a24[4];
            uint8_t f0x2a28_8;
            uint8_t _pad_0x2a29[27];
            uint32_t f0x2a44_32;
            uint8_t _pad_0x2a48[4];
            uint32_t f0x2a4c_32;
            uint8_t f0x2a50_8;
            uint8_t _pad_0x2a51[31];
            uint8_t f0x2a70_8;
            uint8_t _pad_0x2a71[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10864];
            uint16_t f0x2a70_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141980ca0_34) == 10866, "");

struct s_141980ca0_0;

void sub_141980ca0(struct s_141980ca0_0 *a1);

#ifdef __cplusplus
}
#endif
