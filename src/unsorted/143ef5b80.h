#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef5be0_0 s_140095400_0
#define s_143ef5be0_33 s_140014c60_34

struct s_143ef5be0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef5be0_32) == 24, "");

struct s_140095400_0;

void *sub_143ef5b80(uint64_t a1);
void *sub_143ef5be0(struct s_143ef5be0_0 *a1);

#ifdef __cplusplus
}
#endif
