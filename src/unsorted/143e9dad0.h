#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e9dad0_33 s_140113f50_32
#define s_143e9dad0_34 s_140c272f0_34
#define s_143e9dad0_35 s_140c272f0_34
#define s_141907000_0 s_141906b90_2

struct s_143e9dad0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9dad0_32) == 58, "");

struct s_141906b90_2;

int8_t sub_143e9dad0(uint32_t a1, uint32_t a2, struct s_141907000_0 *a3);

#ifdef __cplusplus
}
#endif
