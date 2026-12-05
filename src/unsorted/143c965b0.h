#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c965b0_0 s_14014bcc0_33

struct s_143c965f0_0 {
    uint8_t _pad_0x0[28156];
    uint32_t f0x6dfc_32;
    uint8_t _pad_0x6e00[104];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c965f0_0) == 28272, "");

struct s_14014bcc0_33;
struct s_143c965f0_0;

int32_t sub_143c965b0(struct s_143c965b0_0 *a1);
void sub_143c965f0(struct s_143c965f0_0 *a1);

#ifdef __cplusplus
}
#endif
