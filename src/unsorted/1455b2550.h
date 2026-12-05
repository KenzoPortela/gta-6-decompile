#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455b2550_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b2550_0) == 40, "");

struct s_1455b2550_0;

int32_t sub_1455b2550(struct s_1455b2550_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
