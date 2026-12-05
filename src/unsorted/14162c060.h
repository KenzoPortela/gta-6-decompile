#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14162c060_32 s_140057970_32

struct s_14162c060_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c060_0) == 170, "");

struct s_14162c060_0;

void *sub_14162c060(struct s_14162c060_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
