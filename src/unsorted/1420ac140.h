#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ac140_32 s_140001550_32
#define s_1420ac140_34 s_14000e2a0_37

struct s_1420ac140_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ac140_33) == 4704, "");

uint64_t sub_1420ac140(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
