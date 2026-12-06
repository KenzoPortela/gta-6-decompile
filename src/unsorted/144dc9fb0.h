#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dc9fb0_32 s_140096f50_37

struct s_144dc9fb0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dc9fb0_0) == 64, "");

struct s_144dc9fb0_0;

void *sub_144dc9fb0(struct s_144dc9fb0_0 *a1);

#ifdef __cplusplus
}
#endif
