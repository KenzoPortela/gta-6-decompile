#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445160b0_32 s_140001440_32

struct s_1445160b0_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445160b0_33) == 4264, "");
struct s_1445160b0_34 {
    uint8_t _pad_0x0[13912];
    uint32_t f0x3658_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445160b0_34) == 13916, "");

int32_t sub_1445160b0(uint8_t a1);

#ifdef __cplusplus
}
#endif
