#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cdbc60_32 s_140001550_32
#define s_143cdbc60_33 s_140003a10_33
#define s_143cdbc60_36 s_1400b3550_70
#define s_143cdbcd0_32 s_14001b020_1

struct s_143cdbc60_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cdbc60_34) == 5248, "");
struct s_143cdbc60_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cdbc60_35) == 16, "");

int32_t sub_143cdbc60(uint32_t a1);
int8_t sub_143cdbcd0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
