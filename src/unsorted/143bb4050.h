#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb4050_32 s_140001440_32
#define s_143bb4050_33 s_1400019e0_34

struct s_143bb4050_0 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint8_t f0x418_8;
    uint8_t _pad_0x419[4];
    uint8_t f0x41d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb4050_0) == 1054, "");

struct s_143bb4050_0;

int8_t sub_143bb4050(struct s_143bb4050_0 *a1);

#ifdef __cplusplus
}
#endif
