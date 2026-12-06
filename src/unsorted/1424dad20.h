#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424dad20_33 s_140502f70_0

struct s_1424dad20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424dad20_32) == 28, "");

uint64_t sub_1424dad20(void *a1);

#ifdef __cplusplus
}
#endif
