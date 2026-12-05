#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458b8330_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[268];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458b8330_0) == 337, "");

struct s_1458b8330_0;

int32_t sub_1458b8330(struct s_1458b8330_0 *a1);

#ifdef __cplusplus
}
#endif
