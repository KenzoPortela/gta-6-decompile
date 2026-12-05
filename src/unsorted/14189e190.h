#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14189e190_0 {
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189e190_0) == 328, "");

struct s_14189e190_0;

void *sub_14189e190(struct s_14189e190_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
