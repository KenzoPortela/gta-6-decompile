#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f4420_0 s_140001440_32
#define s_1420f4420_33 s_140001440_32

struct s_1420f4420_32 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f4420_32) == 2288, "");

struct s_140001440_32;

int32_t sub_1420f4420(struct s_1420f4420_0 *a1);

#ifdef __cplusplus
}
#endif
