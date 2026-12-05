#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144517dc0_32 s_140001440_32
#define s_144517dc0_34 s_140527560_0

struct s_144517dc0_33 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144517dc0_33) == 4336, "");

int32_t sub_144517dc0(uint8_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
