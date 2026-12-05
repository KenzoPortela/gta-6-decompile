#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143194510_33 s_140003340_34
#define s_143194590_32 s_140001440_34

struct s_143194510_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143194510_32) == 12, "");

void sub_143194510(void *a1);
void sub_143194590(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
