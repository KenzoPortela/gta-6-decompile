#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bf2730_32 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf2730_32) == 408, "");

uint64_t sub_143bf2730(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
