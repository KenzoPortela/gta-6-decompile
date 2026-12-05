#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143031850_32 s_14059ec00_32
#define s_143031850_33 s_142f872d0_32

struct s_143031850_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143031850_2) == 40, "");

struct s_143031850_2;

void sub_143031850(void *a1, void *a2, struct s_143031850_2 *a3);

#ifdef __cplusplus
}
#endif
