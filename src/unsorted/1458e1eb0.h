#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458e1eb0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e1eb0_32) == 64, "");
struct s_1458e1f40_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e1f40_0) == 121, "");

struct s_1458e1f40_0;

void sub_1458e1eb0(void *a1);
void sub_1458e1f40(struct s_1458e1f40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
