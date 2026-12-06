#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df3be0_32 s_140045f20_0

struct s_143df3be0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df3be0_0) == 16, "");

struct s_143df3be0_0;

uint64_t sub_143df3bd0(void *a1, uint64_t a2);
uint64_t sub_143df3be0(struct s_143df3be0_0 *a1);

#ifdef __cplusplus
}
#endif
