#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442b4df0_1 s_140096f50_41
#define s_1442b4df0_32 s_140001440_32
#define s_1442b4df0_33 s_140004ce0_1
#define s_1442b4df0_34 s_140001440_32
#define s_1442b4df0_36 s_14004af20_33

struct s_1442b4df0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[108];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b4df0_35) == 144, "");
struct s_1442b4df0_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b4df0_37) == 2208, "");

struct class_1465cf670;
struct s_140096f50_41;


#ifdef __cplusplus
}
#endif
