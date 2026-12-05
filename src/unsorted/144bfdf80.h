#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bfdfe0_33 s_140001830_35

struct s_144bfdfe0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bfdfe0_32) == 28, "");

void sub_144bfdf80(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4);
void sub_144bfdfe0(void *a1);

#ifdef __cplusplus
}
#endif
