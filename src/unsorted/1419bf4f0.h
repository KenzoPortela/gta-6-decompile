#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419bf4f0_1 s_14096a6c0_0
#define s_1419bf580_1 s_14096a6c0_0
#define s_1419bf580_33 s_1414e3c00_16

struct s_1419bf4f0_32 {
    uint8_t _pad_0x0[2760];
    uint64_t f0xac8_64;
    uint32_t f0xad0_32;
    uint8_t _pad_0xad4[16];
    uint64_t f0xae4_64;
    uint64_t f0xaec_64;
    uint8_t _pad_0xaf4[12];
    uint32_t f0xb00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bf4f0_32) == 2820, "");
struct s_1419bf580_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bf580_0) == 16, "");
struct s_1419bf580_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[128];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bf580_32) == 280, "");

struct s_14096a6c0_0;
struct s_1419bf580_0;
struct s_14096a6c0_0;

void sub_1419bf4f0(uint32_t a1, struct s_1419bf4f0_1 *a2);
struct s_1419bf580_0 *sub_1419bf580(struct s_1419bf580_0 *a1, struct s_1419bf580_1 *a2);

#ifdef __cplusplus
}
#endif
