#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141601e80_34 s_140dda4f0_34
#define s_141502c50_0 s_14148ff70_34

struct s_141601e80_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[1792];
    uint64_t f0x748_64;
    uint8_t _pad_0x750[16];
    uint64_t f0x760_64;
    uint64_t f0x768_64;
    uint8_t f0x770_8;
    uint8_t _pad_0x771[7];
    uint32_t f0x778_32;
    uint8_t _pad_0x77c[4];
    uint64_t f0x780_64;
    uint32_t f0x788_32;
    uint8_t _pad_0x78c[4];
    uint8_t f0x790_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601e80_0) == 1937, "");
struct s_141601e80_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601e80_32) == 93, "");
struct s_141601e80_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601e80_33) == 96, "");

struct s_14148ff70_34;
struct s_141601e80_0;

extern const uint8_t g_1461af030[];

void sub_141601e80(struct s_141601e80_0 *a1, struct s_141502c50_0 *a2, uint32_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
