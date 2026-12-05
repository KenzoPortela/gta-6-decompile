#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455921b0_33 s_140003a10_33

struct s_1455921b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455921b0_32) == 32, "");

int8_t sub_1455921b0(void *a1);

#ifdef __cplusplus
}
#endif
