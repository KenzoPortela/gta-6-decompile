#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448bc680_32 s_1412db420_34

struct s_1448bc680_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448bc680_1) == 12, "");

struct s_1448bc680_1;

void sub_1448bc680(uint64_t a1, struct s_1448bc680_1 *a2);

#ifdef __cplusplus
}
#endif
