#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ad03d0_1 s_14105c640_32
#define s_142ad03d0_36 s_14105c640_32
#define s_142ad03d0_37 s_14255c8d0_37
#define s_142ad03d0_33 s_140001830_35
#define s_142ad03d0_34 s_140150ab0_32
#define s_142ad03d0_35 s_140150ab0_32

struct s_142ad03d0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad03d0_0) == 112, "");
struct s_142ad03d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad03d0_32) == 41, "");

struct s_142ad03d0_0;
struct s_14105c640_32;

void sub_142ad03d0(struct s_142ad03d0_0 *a1, struct s_142ad03d0_1 *a2);

#ifdef __cplusplus
}
#endif
