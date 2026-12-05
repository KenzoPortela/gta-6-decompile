#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bfde50_33 s_140001830_35

struct s_144bfde50_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bfde50_32) == 24, "");

void sub_144bfde40(uint64_t a1, uint32_t a2, uint64_t a3);
void sub_144bfde50(void *a1);

#ifdef __cplusplus
}
#endif
