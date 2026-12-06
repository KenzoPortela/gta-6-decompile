#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145d52be0_0 {
    uint8_t _pad_0x0[3144];
    uint64_t f0xc48_64;
    uint64_t f0xc50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d52be0_0) == 3160, "");

struct s_145d52be0_0;

uint64_t sub_145d52be0(struct s_145d52be0_0 *a1);

#ifdef __cplusplus
}
#endif
