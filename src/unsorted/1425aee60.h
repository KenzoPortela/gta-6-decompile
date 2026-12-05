#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425aee60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425aee60_0) == 33, "");

struct s_1425aee60_0;

int8_t sub_1425aee60(struct s_1425aee60_0 *a1, float a2, float a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
