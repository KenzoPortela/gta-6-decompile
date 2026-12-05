#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433b7d20_32 s_14006a130_0
#define s_1433b7d20_33 s_140001440_32

struct s_1433b7d20_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433b7d20_1) == 96, "");

struct s_1433b7d20_1;

int32_t class_1463fe230__vf4(uint64_t a1, struct s_1433b7d20_1 *a2);

#ifdef __cplusplus
}
#endif
