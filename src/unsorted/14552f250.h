#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14552f250_0 {
    uint8_t _pad_0x0[60];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[20];
    uint64_t f0x5c_64;
    uint8_t _pad_0x64[12];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552f250_0) == 124, "");

struct s_14552f250_0;

struct s_14552f250_0 *sub_14552f250(struct s_14552f250_0 *a1);

#ifdef __cplusplus
}
#endif
