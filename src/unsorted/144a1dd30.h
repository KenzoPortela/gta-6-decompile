#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a1dd30_16 s_1401774e0_33
#define s_144a1dd30_32 s_1401774e0_33

struct s_144a1dd30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1dd30_0) == 40, "");

struct s_144a1dd30_0;
struct s_1401774e0_33;

struct s_144a1dd30_16 *sub_144a1dd30(struct s_144a1dd30_0 *a1);

#ifdef __cplusplus
}
#endif
