#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d32e40_32 s_140051d40_34
#define s_143d32e40_33 s_1400ce820_33

struct s_143d32e40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d32e40_0) == 56, "");

struct s_143d32e40_0;

uint64_t sub_143d32e40(struct s_143d32e40_0 *a1);

#ifdef __cplusplus
}
#endif
