#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145356660_0 {
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[47];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[556];
    uint32_t f0x2d4_32;
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145356660_0) == 736, "");
struct s_145356660_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[27];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145356660_32) == 165, "");
struct s_145356780_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145356780_32) == 32, "");

struct s_145356660_0;

int32_t sub_145356660(struct s_145356660_0 *a1);
int8_t sub_145356780(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
