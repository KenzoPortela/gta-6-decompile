#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143998b20_32 s_14007cb10_32
#define s_143998b20_34 s_14061c460_0

struct s_143998b20_0 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[364];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[4];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143998b20_0) == 736, "");
struct s_143998b20_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143998b20_33) == 24, "");

struct s_143998b20_0;

uint64_t sub_143998b20(struct s_143998b20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
