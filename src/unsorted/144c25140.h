#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c25140_16 s_140343e30_32
#define s_144c25140_32 s_140343e30_32

struct s_144c25140_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[165];
    uint8_t f0xb5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c25140_0) == 182, "");

struct s_144c25140_0;

void sub_144c25140(struct s_144c25140_0 *a1);

#ifdef __cplusplus
}
#endif
