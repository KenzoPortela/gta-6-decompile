#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4dc50_32 s_140001440_32

struct s_143d4dc50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4dc50_0) == 72, "");
struct s_143d4dc50_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4dc50_33) == 4264, "");
struct s_143d4dc50_34 {
    uint8_t _pad_0x0[15248];
    uint32_t f0x3b90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4dc50_34) == 15252, "");

struct s_143d4dc50_0;

void sub_143d4dc50(struct s_143d4dc50_0 *a1);

#ifdef __cplusplus
}
#endif
