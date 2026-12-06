#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141910ed0_33 s_1400d5340_46

struct s_141910ed0_32 {
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141910ed0_32) == 800, "");

uint64_t sub_141910ed0(uint32_t a1);

#ifdef __cplusplus
}
#endif
