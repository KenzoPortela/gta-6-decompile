#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ec060_0 s_1401ca7b0_38

struct s_1412ec060_2 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[81];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ec060_2) == 110, "");

struct s_1401ca7b0_38;
struct s_1412ec060_2;

void sub_1412ec060(struct s_1412ec060_0 *a1, void *a2, struct s_1412ec060_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
