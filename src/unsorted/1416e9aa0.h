#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e9aa0_32 s_1408a0000_0

struct s_1416e9aa0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9aa0_0) == 24, "");

struct s_1416e9aa0_0;

uint64_t sub_1416e9aa0(struct s_1416e9aa0_0 *a1, void *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
