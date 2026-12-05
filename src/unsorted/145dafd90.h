#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145dafd90_32 s_14002e3c0_35

struct s_145dafd90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145dafd90_1) == 40, "");

struct s_145dafd90_1;

uint64_t sub_145dafd90(void *a1, struct s_145dafd90_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
