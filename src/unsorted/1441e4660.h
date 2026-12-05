#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1441e4660_0 {
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint8_t _pad_0x258[8];
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441e4660_0) == 612, "");

struct s_1441e4660_0;

int8_t sub_1441e4660(struct s_1441e4660_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint64_t a11);

#ifdef __cplusplus
}
#endif
