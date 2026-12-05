#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143804850_32 s_140005030_32
#define s_143804850_33 s_1400fb700_33
#define s_143804850_34 s_1400fb700_33

struct s_143804850_0 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[8];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[4];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143804850_0) == 312, "");

struct s_143804850_0;

void sub_143804850(struct s_143804850_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
