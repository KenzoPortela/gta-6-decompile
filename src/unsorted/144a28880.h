#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a28880_32 s_140316980_32

struct s_144a28880_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[20];
    uint8_t f0x124_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a28880_0) == 293, "");

struct s_144a28880_0;

int8_t sub_144a28880(struct s_144a28880_0 *a1);

#ifdef __cplusplus
}
#endif
