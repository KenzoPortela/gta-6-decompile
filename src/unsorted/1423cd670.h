#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423cd670_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cd670_2) == 24, "");
struct s_1423cd670_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cd670_32) == 16, "");

struct s_1423cd670_2;

void sub_1423cd670(uint64_t a1, uint64_t a2, struct s_1423cd670_2 *a3);

#ifdef __cplusplus
}
#endif
