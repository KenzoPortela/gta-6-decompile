#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14135c660_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[300];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c660_0) == 312, "");

struct s_14135c660_0;

uint128_t sub_14135c660(struct s_14135c660_0 *a1);
uint128_t sub_14135c690(void *a1);
uint128_t sub_14135c6b0(void *a1);

#ifdef __cplusplus
}
#endif
