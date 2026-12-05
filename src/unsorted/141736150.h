#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141736160_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[220];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736160_0) == 236, "");

struct s_141736160_0;

void sub_141736150(uint64_t a1, struct s_141736160_0 *a2);
struct s_141736160_0 *sub_141736160(struct s_141736160_0 *a1);

#ifdef __cplusplus
}
#endif
