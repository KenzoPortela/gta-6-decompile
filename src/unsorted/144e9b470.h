#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e9b480_0 s_141819a70_46
#define s_144e9b620_0 s_140014c20_0

struct s_144e9b480_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9b480_16) == 80, "");
struct s_144e9b480_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[52];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9b480_32) == 80, "");
struct s_144e9b480_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9b480_33) == 20, "");
struct s_144e9b530_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9b530_0) == 48, "");

struct class_146393b60;
struct s_141819a70_46;
struct s_144e9b480_16;
struct s_144e9b530_0;
struct s_140014c20_0;

uint64_t sub_144e9b470(void *a1, void *a2, void *a3);
struct s_144e9b480_16 *sub_144e9b480(struct s_144e9b480_0 *a1, void *a2, void *a3);
int32_t class_146393b60__vf1(struct class_146393b60 *self);
void sub_144e9b530(struct s_144e9b530_0 *a1, uint32_t a2);
void sub_144e9b620(struct s_144e9b620_0 *a1);

#ifdef __cplusplus
}
#endif
