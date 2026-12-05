#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145415930_32 s_14000b830_32
#define s_145415930_33 s_140049890_33
#define s_145415930_35 s_140755c60_0

struct s_145415930_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145415930_34) == 40, "");

int8_t sub_145415930(uint32_t a1);

#ifdef __cplusplus
}
#endif
