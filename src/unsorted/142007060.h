#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142007060_2 s_14001b020_1
#define s_142007060_32 s_140214c90_1

struct s_142007060_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[206];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142007060_0) == 247, "");

struct s_142007060_0;
struct s_14001b020_1;

int8_t sub_142007060(struct s_142007060_0 *a1, uint32_t a2, struct s_142007060_2 *a3);

#ifdef __cplusplus
}
#endif
