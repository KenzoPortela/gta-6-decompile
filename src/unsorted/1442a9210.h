#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1442a9210_0 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[349];
    uint8_t f0x205_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442a9210_0) == 518, "");

struct s_1442a9210_0;

int32_t sub_1442a9210(struct s_1442a9210_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
