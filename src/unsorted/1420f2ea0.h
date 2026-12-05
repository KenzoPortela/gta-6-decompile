#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f2ea0_32 s_140001550_32
#define s_1420f2ea0_33 s_140003a10_33
#define s_1420f2ea0_35 s_1405e4a60_38
#define s_1420f2ea0_36 s_140003730_35

struct s_1420f2ea0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f2ea0_34) == 16, "");

int8_t sub_1420f2ea0(uint64_t a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
