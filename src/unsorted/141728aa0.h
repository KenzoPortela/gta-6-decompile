#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141728aa0_0 {
    uint8_t _pad_0x0[5136];
    uint32_t f0x1410_32;
    uint8_t _pad_0x1414[4];
    uint32_t f0x1418_32;
    uint8_t _pad_0x141c[4];
    uint32_t f0x1420_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141728aa0_0) == 5156, "");

struct s_141728aa0_0;

int32_t sub_141728aa0(struct s_141728aa0_0 *a1);

#ifdef __cplusplus
}
#endif
