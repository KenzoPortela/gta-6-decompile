#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cf3430_32 s_1400535c0_34

struct s_141cf3430_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8836];
    uint64_t f0x2298_64;
    uint8_t f0x22a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf3430_0) == 8865, "");

struct s_141cf3430_0;

void sub_141cf3430(struct s_141cf3430_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
