#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e9f890_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9f890_32) == 16, "");

int32_t sub_143e9f890(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
