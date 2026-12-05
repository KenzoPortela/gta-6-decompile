#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141406340_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[52];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406340_0) == 96, "");

struct s_141406340_0;

void sub_141406240(uint32_t a1, void *a2);
int32_t sub_141406340(struct s_141406340_0 *a1);

#ifdef __cplusplus
}
#endif
