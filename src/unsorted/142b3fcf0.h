#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b3fcf0_32 s_140001550_32
#define s_142b3fcf0_33 s_1405a6a00_1
#define s_142b3fcf0_34 s_140003a10_33
#define s_142b3fcf0_37 s_1400b3550_70

struct s_142b3fcf0_35 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b3fcf0_35) == 5248, "");
struct s_142b3fcf0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b3fcf0_36) == 16, "");

void *sub_142b3fcf0(uint64_t a1);

#ifdef __cplusplus
}
#endif
