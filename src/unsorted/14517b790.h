#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14517b790_0 s_140bc9830_35

struct s_14517b790_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517b790_32) == 40, "");

struct s_140bc9830_35;

uint64_t sub_14517b790(struct s_14517b790_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
