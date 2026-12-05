#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b06e00_32 s_14012c410_32
#define s_142b06ea0_1 s_1408661b0_1
#define s_142b06ea0_32 s_1408661b0_1
#define s_142b06ea0_33 s_142b06e00_33
#define s_142b06ea0_35 s_140150ab0_32
#define s_142b06ea0_36 s_140014c60_34

struct s_142b06e00_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b06e00_33) == 88, "");
struct s_142b06ea0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b06ea0_34) == 24, "");
#define s_142b06ea0_0 class_146324ba8

struct class_146324ba8;
struct s_1408661b0_1;

extern const uint8_t g_146324ba8[];


#ifdef __cplusplus
}
#endif
