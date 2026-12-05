#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e8c010_33 s_140003340_34

struct s_145e8c010_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e8c010_32) == 26, "");

int32_t sub_145e8c010(uint32_t a1);

#ifdef __cplusplus
}
#endif
