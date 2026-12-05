#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414a7e40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7e40_32) == 24, "");

int8_t sub_1414a7e40(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
