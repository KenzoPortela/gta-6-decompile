#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144855d50_32 s_14006c4f0_35

struct s_144855d50_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144855d50_0) == 232, "");

struct s_144855d50_0;

void *sub_144855d50(struct s_144855d50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
