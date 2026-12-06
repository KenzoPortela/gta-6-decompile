#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143dc91a0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc91a0_0) == 52, "");

struct class_1465470a0;

int8_t sub_143dc91a0(struct class_1465470a0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
