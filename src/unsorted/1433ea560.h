#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1433ea560_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433ea560_0) == 24, "");
struct s_1433ea560_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433ea560_32) == 84, "");

struct s_1433ea560_0;

int8_t sub_1433ea560(struct s_1433ea560_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
