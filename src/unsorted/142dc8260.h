#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142dc8260_0 {
    uint8_t _pad_0x0[5484];
    uint32_t f0x156c_32;
    uint8_t _pad_0x1570[192];
    uint32_t f0x1630_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc8260_0) == 5684, "");

struct s_142dc8260_0;

uint64_t sub_142dc8260(struct s_142dc8260_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
