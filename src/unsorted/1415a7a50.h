#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415a7a50_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[612];
    uint8_t f0x2e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a7a50_0) == 737, "");

struct s_1415a7a50_0;

int8_t sub_1415a7a50(struct s_1415a7a50_0 *a1);

#ifdef __cplusplus
}
#endif
