#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434583f0_32 s_1406d39f0_32

struct s_1434583f0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434583f0_33) == 24, "");

int8_t sub_1434583f0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
