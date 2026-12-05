#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458fc680_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[95];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fc680_0) == 124, "");

struct s_1458fc680_0;

void sub_1458fc670(uint64_t a1, struct s_1458fc680_0 *a2);
struct s_1458fc680_0 *sub_1458fc680(struct s_1458fc680_0 *a1);

#ifdef __cplusplus
}
#endif
