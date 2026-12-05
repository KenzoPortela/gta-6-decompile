#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420a2320_0 {
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a2320_0) == 280, "");

struct s_1420a2320_0;

void sub_1420a2320(struct s_1420a2320_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
