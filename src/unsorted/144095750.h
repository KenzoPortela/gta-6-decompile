#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144095750_16 s_1402a6b20_0
#define s_1402a6b20_0 s_140150ab0_32

struct s_144095750_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7];
    uint8_t f0x17_8;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144095750_0) == 32, "");

struct s_144095750_0;
struct s_140150ab0_32;

struct s_144095750_16 *sub_144095750(struct s_144095750_0 *a1);

#ifdef __cplusplus
}
#endif
