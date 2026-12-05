#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145217a30_1 {
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    uint32_t f0x9_32;
    uint32_t f0xd_32;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint16_t f0x13_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145217a30_1) == 21, "");

struct s_145217a30_1;

void sub_145217a30(void *a1, struct s_145217a30_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
