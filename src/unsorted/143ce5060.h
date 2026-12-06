#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ce5070_32 s_140064f50_2

struct s_143ce5070_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce5070_0) == 16, "");

struct s_143ce5070_0;

void sub_143ce5060(uint64_t a1, uint64_t a2, uint64_t a3);
uint64_t sub_143ce5070(struct s_143ce5070_0 *a1);

#ifdef __cplusplus
}
#endif
