#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423d37f0_32 s_140038aa0_36

struct s_1423d37f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d37f0_33) == 29, "");

uint64_t sub_1423d37f0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
