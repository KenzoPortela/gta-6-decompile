#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445161f0_32 s_140001440_32

struct s_1445161f0_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445161f0_33) == 4264, "");
struct s_1445161f0_34 {
    uint8_t _pad_0x0[13944];
    uint32_t f0x3678_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445161f0_34) == 13948, "");

int32_t sub_1445161f0(uint8_t a1);

#ifdef __cplusplus
}
#endif
