#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e42520_33 s_140014250_35

struct s_142e42520_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[3508];
    uint32_t f0xdd4_32;
    uint64_t f0xdd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e42520_32) == 3552, "");

void *sub_142e42520(void *a1);
void *sub_142e425f0(void *a1);

#ifdef __cplusplus
}
#endif
