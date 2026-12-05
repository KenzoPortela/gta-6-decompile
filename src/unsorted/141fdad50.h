#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fdad50_32 s_1400ce820_33

struct s_141fdad50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[10];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[5];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[5];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[5];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdad50_0) == 45, "");

struct s_141fdad50_0;

int8_t sub_141fdad50(struct s_141fdad50_0 *a1);

#ifdef __cplusplus
}
#endif
