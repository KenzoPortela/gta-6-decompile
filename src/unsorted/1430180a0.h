#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430180a0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430180a0_32) == 22, "");

int8_t sub_1430180a0(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
