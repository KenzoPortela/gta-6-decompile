#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bff370_33 s_140001830_35

struct s_144bff370_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bff370_32) == 44, "");

void sub_144bff300(uint64_t a1, void *a2, void *a3, uint32_t a4);
void sub_144bff370(void *a1);

#ifdef __cplusplus
}
#endif
