#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c88360_2 s_14002cb00_35
#define s_141c88360_1 s_140797890_16
#define s_141c88360_32 s_140003730_35
#define s_141c88360_33 s_1411a0100_34
#define s_141c88360_34 s_14003aff0_32
#define s_141c88360_37 s_140008a30_3

struct s_141c88360_35 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[16];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c88360_35) == 160, "");
struct s_141c88360_36 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c88360_36) == 140, "");
#define s_141c88360_0 class_146721db0

struct class_146721db0;
struct s_140797890_16;
struct s_14002cb00_35;

extern const uint8_t g_146721e90[];

float sub_141c88360(struct class_146721db0 *a1, struct s_141c88360_1 *a2, struct s_141c88360_2 *a3);

#ifdef __cplusplus
}
#endif
