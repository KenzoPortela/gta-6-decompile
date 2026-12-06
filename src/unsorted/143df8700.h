#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df8750_33 s_1400065c0_32

struct s_143df8750_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df8750_32) == 20, "");

int8_t sub_143df8700(void *a1, uint64_t a2, uint8_t a3);
int8_t sub_143df8750(void *a1);

#ifdef __cplusplus
}
#endif
