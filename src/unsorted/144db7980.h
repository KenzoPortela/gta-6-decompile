#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144db7980_32 s_1409e4d40_41
#define s_144db7980_33 s_140001440_32
#define s_144db7980_34 s_140001440_32

struct s_144db7980_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144db7980_0) == 40, "");

struct s_144db7980_0;

int32_t sub_144db7980(struct s_144db7980_0 *a1);

#ifdef __cplusplus
}
#endif
