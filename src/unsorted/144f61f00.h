#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f61f00_32 s_140001550_32
#define s_144f61f00_35 s_1400b3550_70

struct s_144f61f00_33 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f61f00_33) == 5248, "");
struct s_144f61f00_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f61f00_34) == 16, "");

int32_t sub_144f61f00(void *a1);

#ifdef __cplusplus
}
#endif
