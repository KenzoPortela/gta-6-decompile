#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145448270_2 s_140004ce0_1
#define s_145448270_32 s_1403cb1c0_32
#define s_145448270_33 s_1400095a0_32

struct s_145448270_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145448270_34) == 40, "");

struct s_140004ce0_1;

int8_t sub_145448270(uint64_t a1, uint64_t a2, struct s_145448270_2 *a3);

#ifdef __cplusplus
}
#endif
