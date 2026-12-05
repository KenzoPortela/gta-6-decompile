#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a0cdd0_1 s_142b4d630_0
#define s_145a0cdd0_33 s_1402456a0_1
#define s_142b4d630_0 s_140066da0_32

struct s_145a0cdd0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a0cdd0_32) == 330, "");

struct s_140066da0_32;

int8_t sub_145a0cdd0(uint32_t a1, struct s_145a0cdd0_1 *a2);

#ifdef __cplusplus
}
#endif
