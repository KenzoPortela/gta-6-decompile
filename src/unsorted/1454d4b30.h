#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454d4b30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d4b30_0) == 64, "");

struct s_1454d4b30_0;

int32_t sub_1454d4b30(struct s_1454d4b30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
