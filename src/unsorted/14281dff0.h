#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14281e6b0_0 s_140003fc0_0
#define s_14281e7e0_0 s_1400095e0_35

struct s_14281e030_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14281e030_1) == 152, "");

struct s_14281e030_1;
struct s_140003fc0_0;
struct s_1400095e0_35;

struct s_14281e7e0_0 *sub_14281dff0(void);
void sub_14281e020(uint64_t a1, struct s_14281e7e0_0 *a2);
void sub_14281e030(uint64_t a1, struct s_14281e030_1 *a2);
void sub_14281e6b0(struct s_14281e6b0_0 *a1);
struct s_14281e7e0_0 *sub_14281e7e0(struct s_14281e7e0_0 *a1);

#ifdef __cplusplus
}
#endif
