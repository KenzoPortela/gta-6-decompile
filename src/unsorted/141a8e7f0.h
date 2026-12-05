#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a8e820_33 s_140002320_36

struct s_141a8e820_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[164];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8e820_32) == 169, "");

int32_t sub_141a8e7f0(uint64_t a1);
int8_t sub_141a8e820(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
