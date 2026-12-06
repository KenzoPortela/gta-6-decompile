#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426ac070_0 {
    uint8_t _pad_0x0[2056];
    uint16_t f0x808_16;
    uint8_t _pad_0x80a[514];
    uint32_t f0xa0c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426ac070_0) == 2576, "");

struct s_1426ac070_0;

int32_t sub_1426ac070(struct s_1426ac070_0 *a1);

#ifdef __cplusplus
}
#endif
