#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d57000_32 s_140192bd0_32
#define s_143d57000_33 s_141864c40_0

struct s_143d57000_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[692];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d57000_0) == 720, "");

struct s_143d57000_0;

uint64_t sub_143d57000(struct s_143d57000_0 *a1);

#ifdef __cplusplus
}
#endif
