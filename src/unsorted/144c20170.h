#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c20170_0 s_140007b80_0

struct s_144c20170_32 {
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c20170_32) == 592, "");

struct s_140007b80_0;

int32_t sub_144c20170(struct s_144c20170_0 *a1);

#ifdef __cplusplus
}
#endif
