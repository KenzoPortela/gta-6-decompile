#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428ede40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ede40_0) == 19, "");
struct s_1428ede40_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ede40_32) == 58, "");

struct s_1428ede40_0;

int32_t sub_1428ede40(struct s_1428ede40_0 *a1);

#ifdef __cplusplus
}
#endif
