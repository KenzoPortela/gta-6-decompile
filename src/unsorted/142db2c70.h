#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db2c70_32 s_140001440_32

struct s_142db2c70_33 {
    uint8_t _pad_0x0[5664];
    uint32_t f0x1620_32;
    uint32_t f0x1624_32;
    uint8_t f0x1628_8;
    uint8_t _pad_0x1629[3];
    uint32_t f0x162c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db2c70_33) == 5680, "");

void sub_142db2c70(void *a1);

#ifdef __cplusplus
}
#endif
