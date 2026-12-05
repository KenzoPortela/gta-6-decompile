#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456a3d80_33 s_140025f40_2

struct s_1456a3d80_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a3d80_32) == 56, "");

float sub_1456a3d80(int32_t a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
