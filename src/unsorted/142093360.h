#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142093360_2 s_140001440_32
#define s_142093360_32 s_140068c00_35

struct s_142093360_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[220];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142093360_1) == 256, "");

struct s_142093360_1;
struct s_140001440_32;

void sub_142093360(uint32_t a1, struct s_142093360_1 *a2, struct s_142093360_2 *a3);

#ifdef __cplusplus
}
#endif
