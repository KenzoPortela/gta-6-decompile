#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141513ad0_32 s_1400065c0_32

struct s_141513ad0_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513ad0_1) == 15160, "");

struct class_1465e2860;
struct s_141513ad0_1;

float sub_141513b50(struct class_1465e2860 *a1, int32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
