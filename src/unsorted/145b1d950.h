#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b1da40_33 s_14003afa0_32
#define s_145b1dac0_33 s_14003afa0_32

struct s_145b1d990_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[8];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b1d990_0) == 160, "");
struct s_145b1da00_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b1da00_0) == 73, "");
#define s_145b1da40_32 class_146628a10
#define s_145b1dac0_32 class_146628a10

struct s_145b1d990_0;
struct s_145b1da00_0;

void sub_145b1d950(uint32_t a1);
struct s_145b1d990_0 *sub_145b1d990(struct s_145b1d990_0 *a1);
struct s_145b1da00_0 *sub_145b1da00(struct s_145b1da00_0 *a1);
void sub_145b1da40(void);
void sub_145b1dac0(void);

#ifdef __cplusplus
}
#endif
