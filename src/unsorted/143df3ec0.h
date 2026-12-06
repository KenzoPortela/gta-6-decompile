#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df3f10_32 s_140045f20_0

struct s_143df3f10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df3f10_0) == 16, "");

struct s_143df3f10_0;

void sub_143df3ec0(void *a1, void *a2, uint64_t a3);
uint64_t sub_143df3f10(struct s_143df3f10_0 *a1);

#ifdef __cplusplus
}
#endif
