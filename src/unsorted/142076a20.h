#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142076a20_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142076a20_32) == 33, "");
struct s_142076a20_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142076a20_33) == 24, "");
struct s_142076a20_34 {
    uint8_t _pad_0x0[363];
    uint8_t f0x16b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142076a20_34) == 364, "");

int8_t sub_142076a20(uint64_t a1);

#ifdef __cplusplus
}
#endif
