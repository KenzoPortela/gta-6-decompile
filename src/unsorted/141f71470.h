#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f71470_32 s_140082570_33
#define s_141f71470_33 s_14043b7d0_35

struct s_141f71470_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f71470_0) == 88, "");

struct s_141f71470_0;

int8_t sub_141f71470(struct s_141f71470_0 *a1);

#ifdef __cplusplus
}
#endif
