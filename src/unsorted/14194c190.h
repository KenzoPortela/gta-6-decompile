#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14194c190_0 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[560];
    uint64_t f0x3c0_64;
    uint16_t f0x3c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194c190_0) == 970, "");

struct s_14194c190_0;

void sub_14194c190(struct s_14194c190_0 *a1);
void sub_14194c1f0(void *a1);

#ifdef __cplusplus
}
#endif
