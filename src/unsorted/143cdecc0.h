#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cdecc0_32 s_140001550_32
#define s_143cdecc0_33 s_140003a10_33
#define s_143cdecc0_36 s_1400b3550_70
#define s_143cdedf0_32 s_14005d3e0_1

struct s_143cdecc0_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cdecc0_34) == 5248, "");
struct s_143cdecc0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cdecc0_35) == 16, "");

void sub_143cdecc0(uint32_t a1, uint8_t a2);
void sub_143cded40(uint64_t a1, uint64_t a2);
void sub_143cdedf0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
