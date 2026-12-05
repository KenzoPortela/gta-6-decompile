#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145546ec0_0 {
    uint8_t _pad_0x0[102];
    uint8_t f0x66_8;
    uint8_t _pad_0x67[1];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[2];
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145546ec0_0) == 111, "");

struct s_145546ec0_0;

int32_t sub_145546ec0(struct s_145546ec0_0 *a1);

#ifdef __cplusplus
}
#endif
