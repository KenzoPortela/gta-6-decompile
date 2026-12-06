#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456a20c0_32 s_140001140_32

struct s_1456a20c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[620];
    uint8_t f0x284_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a20c0_0) == 645, "");

struct s_1456a20c0_0;

float sub_1456a20c0(struct s_1456a20c0_0 *a1);

#ifdef __cplusplus
}
#endif
