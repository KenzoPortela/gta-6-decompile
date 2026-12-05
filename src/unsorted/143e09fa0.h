#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e09fa0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[184];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[60];
    uint32_t f0x134_32;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e09fa0_0) == 316, "");

struct s_143e09fa0_0;

int8_t sub_143e09fa0(struct s_143e09fa0_0 *a1);

#ifdef __cplusplus
}
#endif
