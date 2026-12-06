#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c7ba10_32 s_14000a690_32
#define s_143c7ba10_33 s_140050480_35

struct s_143c7ba10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7ba10_0) == 40, "");

struct s_143c7ba10_0;

uint64_t sub_143c7ba10(struct s_143c7ba10_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
