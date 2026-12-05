#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145441dc0_0 s_1400e9520_0
#define s_145442100_0 s_144d9df60_0
#define s_145441dc0_32 s_14006aff0_33

struct s_145441dc0_33 {
    uint8_t _pad_0x0[536];
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[4];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145441dc0_33) == 552, "");
struct s_145442100_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[9568];
    uint64_t f0x2590_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145442100_1) == 9624, "");

struct s_1400e9520_0;
struct s_144d9df60_0;
struct s_145442100_1;

void sub_145441dc0(struct s_145441dc0_0 *a1);
struct s_145442100_0 *sub_145442100(struct s_145442100_0 *a1, struct s_145442100_1 *a2);

#ifdef __cplusplus
}
#endif
