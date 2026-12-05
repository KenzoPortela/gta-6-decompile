#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a2b80_34 s_1400016d0_33
#define s_1436a2b80_33 s_1402ee3f0_37
#define s_1436a2b80_32 s_140001440_32

struct s_1436a2b80_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a2b80_1) == 24, "");

struct s_1436a2b80_1;

int32_t class_1464def70__vf50(uint64_t a1, struct s_1436a2b80_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
