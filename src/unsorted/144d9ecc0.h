#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d9ecc0_33 s_140014c20_0

struct s_144d9ecc0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d9ecc0_1) == 160, "");
struct s_144d9ecc0_32 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[24];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[7];
    uint8_t f0x83_8;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[20];
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d9ecc0_32) == 154, "");

struct s_144d9ecc0_1;

extern const uint8_t g_146208618[];

uint64_t class_146208480__vf4(uint64_t a1, struct s_144d9ecc0_1 *a2);

#ifdef __cplusplus
}
#endif
