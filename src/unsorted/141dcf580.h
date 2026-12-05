#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dcf580_33 s_1401338a0_32

struct s_141dcf580_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcf580_32) == 24, "");

void sub_141dcf580(void *a1);

#ifdef __cplusplus
}
#endif
