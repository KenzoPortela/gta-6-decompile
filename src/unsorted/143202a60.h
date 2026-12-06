#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143202a60_32 s_140da58e0_33

struct s_143202a60_0 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[9748];
    uint64_t f0x27d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143202a60_0) == 10200, "");

struct s_143202a60_0;

int32_t sub_143202a60(struct s_143202a60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
