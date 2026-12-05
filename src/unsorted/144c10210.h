#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c10210_32 s_140001550_32
#define s_144c10210_33 s_140003a10_33
#define s_144c10210_35 s_140007210_32

struct s_144c10210_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c10210_34) == 5248, "");

uint64_t sub_144c10210(void *a1);

#ifdef __cplusplus
}
#endif
