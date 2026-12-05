#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142076a60_34 s_140b26740_32

struct s_142076a60_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142076a60_32) == 33, "");
struct s_142076a60_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142076a60_33) == 24, "");

int8_t sub_142076a60(uint64_t a1);

#ifdef __cplusplus
}
#endif
