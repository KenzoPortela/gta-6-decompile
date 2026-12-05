#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424a1270_0 s_140004ce0_1

struct s_1424a1270_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a1270_32) == 56, "");

struct s_140004ce0_1;

void sub_1424a1270(struct s_1424a1270_0 *a1);

#ifdef __cplusplus
}
#endif
