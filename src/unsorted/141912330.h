#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141912330_32 {
    uint8_t _pad_0x0[968];
    uint64_t f0x3c8_64;
    uint16_t f0x3d0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141912330_32) == 978, "");

int32_t sub_141912330(uint32_t a1);
int32_t sub_141912360(void *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
