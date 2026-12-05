#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134bed0_32 s_14132fa40_32
#define s_14134bed0_33 s_14132fa40_33
#define s_14134bed0_34 s_140014c20_0

struct s_14134bc10_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134bc10_32) == 72, "");
struct s_14134bc10_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134bc10_33) == 32, "");
struct s_14134bc10_34 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134bc10_34) == 128, "");
#define s_14134bed0_0 class_1465cfd10

struct class_1465cfd10;

void sub_14134bed0(struct class_1465cfd10 *a1, void *a2);

#ifdef __cplusplus
}
#endif
