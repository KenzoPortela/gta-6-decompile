#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451e9a20_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e9a20_0) == 33, "");

struct s_1451e9a20_0;

struct s_1451e9a20_0 *sub_1451e9a20(struct s_1451e9a20_0 *a1);

#ifdef __cplusplus
}
#endif
