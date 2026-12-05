#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a3f30_34 s_14017f470_34
#define s_1455a3f30_38 s_14003aff0_32

struct s_1455a3f30_2 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[456];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a3f30_2) == 620, "");
struct s_1455a3f30_32 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint32_t f0x1e0_32;
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    uint64_t f0x1e8_64;
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[4];
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a3f30_32) == 512, "");
struct s_1455a3f30_33 {
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a3f30_33) == 720, "");
struct s_1455a3f30_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a3f30_35) == 72, "");
struct s_1455a3f30_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a3f30_36) == 44, "");
struct s_1455a3f30_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a3f30_37) == 24, "");

struct class_1466d1f30;
struct s_144fbf4a0_1;
struct s_1455a3f30_2;


#ifdef __cplusplus
}
#endif
