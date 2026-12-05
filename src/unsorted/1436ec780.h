#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1436ec780_0 {
    uint8_t _pad_0x0[3808];
    uint64_t f0xee0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436ec780_0) == 3816, "");

struct s_1436ec780_0;

void *sub_1436ec780(struct s_1436ec780_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
