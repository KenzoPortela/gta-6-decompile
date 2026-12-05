#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142409cf0_32 s_140077fc0_33

struct s_142409cf0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142409cf0_0) == 80, "");

struct s_142409cf0_0;

int8_t sub_142409cf0(struct s_142409cf0_0 *a1);

#ifdef __cplusplus
}
#endif
