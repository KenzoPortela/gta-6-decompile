#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c32e50_2 s_1400016d0_33
#define s_143c32e50_32 s_1400019e0_34
#define s_143c32e50_33 s_140001440_34

struct s_143c32e50_1 {
    uint8_t _pad_0x0[19456];
    uint32_t f0x4c00_32;
    uint8_t _pad_0x4c04[12];
    uint8_t f0x4c10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c32e50_1) == 19473, "");

struct s_143c32e50_1;
struct s_1400016d0_33;

int8_t sub_143c32e50(uint32_t a1, struct s_143c32e50_1 *a2, struct s_143c32e50_2 *a3);

#ifdef __cplusplus
}
#endif
