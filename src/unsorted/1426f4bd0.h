#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426f4bd0_32 s_140001440_34
#define s_1426f4bd0_33 s_140001440_34

struct s_1426f4bd0_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t f0x128_8;
    uint8_t f0x129_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f4bd0_0) == 298, "");

struct s_1426f4bd0_0;

int32_t sub_1426f4bd0(struct s_1426f4bd0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
