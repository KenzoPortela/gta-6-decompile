#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d20660_0 s_140006c10_32

struct s_143d20660_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[62];
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d20660_32) == 71, "");

struct s_140006c10_32;

int8_t sub_143d20660(struct s_143d20660_0 *a1);

#ifdef __cplusplus
}
#endif
