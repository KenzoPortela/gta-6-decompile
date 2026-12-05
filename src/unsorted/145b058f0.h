#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b05920_0 {
    uint8_t _pad_0x0[2068];
    uint32_t f0x814_32;
    uint64_t f0x818_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b05920_0) == 2080, "");

struct s_145b05920_0;

void sub_145b058f0(uint32_t a1, void *a2);
void sub_145b05920(struct s_145b05920_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
