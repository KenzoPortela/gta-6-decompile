#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145205220_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145205220_0) == 32, "");
struct s_145205220_32 {
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64;
    uint8_t _pad_0x530[352];
    uint8_t f0x690_8;
    uint8_t _pad_0x691[4];
    uint8_t f0x695_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145205220_32) == 1686, "");

struct class_1465261c0;

uint64_t sub_145205220(struct class_1465261c0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
