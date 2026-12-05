#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452a2700_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[42];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a2700_0) == 80, "");

struct s_1452a2700_0;

struct s_1452a2700_0 *sub_1452a2700(struct s_1452a2700_0 *a1);

#ifdef __cplusplus
}
#endif
