#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd0820_33 s_14019a870_32

struct s_145cd0820_32 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd0820_32) == 328, "");

void sub_145cd0820(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
