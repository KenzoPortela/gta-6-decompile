#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c45150_34 s_1400f9c40_32
#define s_144c45150_35 s_140001440_32
#define s_144c45350_33 s_144c45150_33
#define s_144c45350_34 s_1400f9c40_32
#define s_144c45350_35 s_140001440_32

struct s_144c45150_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[1012];
    union { uint32_t f0x508_32; float f0x508_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c45150_32) == 1292, "");
struct s_144c45150_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c45150_33) == 112, "");
struct s_144c45350_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[1012];
    uint32_t f0x508_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c45350_32) == 1292, "");

struct class_146708050;

int8_t sub_144c45430(void *a1);

#ifdef __cplusplus
}
#endif
