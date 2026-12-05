#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143741c60_33 s_140e3f740_33

struct s_143741c60_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143741c60_32) == 104, "");

int32_t sub_143741c60(uint64_t a1, void *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
