#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14338ed00_1 s_1404d34a0_32

struct s_14338ed00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1320];
    uint32_t f0x530_32;
    uint8_t _pad_0x534[396];
    uint32_t f0x6c0_32;
    uint64_t f0x6c4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338ed00_0) == 1740, "");

struct s_14338ed00_0;
struct s_1404d34a0_32;

void sub_14338ed00(struct s_14338ed00_0 *a1, struct s_14338ed00_1 *a2);

#ifdef __cplusplus
}
#endif
