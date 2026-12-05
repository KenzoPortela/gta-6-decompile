#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145579690_32 {
    uint8_t _pad_0x0[5072];
    uint32_t f0x13d0_32;
    uint8_t _pad_0x13d4[12];
    uint64_t f0x13e0_64;
    uint8_t _pad_0x13e8[11424];
    uint32_t f0x4088_32;
    uint8_t _pad_0x408c[4];
    uint64_t f0x4090_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145579690_32) == 16536, "");

int32_t sub_145579690(uint32_t a1);

#ifdef __cplusplus
}
#endif
