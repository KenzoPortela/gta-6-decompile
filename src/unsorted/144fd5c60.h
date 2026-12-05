#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144fd5c60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[364];
            uint64_t f0x16c_64;
            uint32_t f0x174_32;
            uint8_t _pad_0x178[3533];
            uint8_t f0xf45_8;
            uint8_t _pad_0xf46[3542];
            uint32_t f0x1d1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[368];
            uint32_t f0x170_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd5c60_0) == 7456, "");
struct s_144fd5cd0_0 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd5cd0_0) == 58, "");

struct s_144fd5c60_0;
struct s_144fd5cd0_0;

extern uint64_t g_1492dd318;
extern uint32_t g_1492dd320;

void sub_144fd5c60(struct s_144fd5c60_0 *a1);
uint128_t sub_144fd5cd0(struct s_144fd5cd0_0 *a1);

#ifdef __cplusplus
}
#endif
