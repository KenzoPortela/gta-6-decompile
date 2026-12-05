#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415cb220_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb220_0) == 140, "");

struct s_1415cb220_0;

int32_t sub_1415cb220(struct s_1415cb220_0 *a1);

#ifdef __cplusplus
}
#endif
