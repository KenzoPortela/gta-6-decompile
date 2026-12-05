#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b0bf90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[39];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0bf90_0) == 60, "");

struct s_143b0bf90_0;

int8_t sub_143b0bf90(struct s_143b0bf90_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
