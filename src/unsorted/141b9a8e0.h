#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b9a8e0_37 s_14002ca80_1
#define s_141b9a8e0_33 s_140068c00_35
#define s_141b9a8e0_34 s_140057c80_38
#define s_141b9a8e0_36 s_140055ab0_0

struct s_141b9a8e0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9a8e0_0) == 120, "");
struct s_141b9a8e0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[60];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9a8e0_32) == 110, "");
struct s_141b9a8e0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9a8e0_35) == 40, "");
#define s_141b9a8e0_1 class_146699e40

struct s_141b9a8e0_0;
#define s_141b9a8e0_1 class_146699e40
struct class_146699e40;

void sub_141b9a8e0(struct s_141b9a8e0_0 *a1, struct s_141b9a8e0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
