#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144913170_16 s_14010a760_32

struct s_144913170_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144913170_1) == 88, "");

struct s_144913170_1;
struct s_14010a760_32;

struct s_144913170_16 *sub_144913170(void *a1, struct s_144913170_1 *a2);

#ifdef __cplusplus
}
#endif
