#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448311f0_32 s_140034e90_1
#define s_144831360_33 s_140034e90_1
#define s_144831360_32 s_14003aff0_32

struct s_1448311f0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448311f0_1) == 76, "");

struct class_146680680;
struct s_1448311f0_1;

extern const uint8_t g_146680680[];
extern const uint8_t g_1466806e8[];

uint64_t sub_144831350(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
