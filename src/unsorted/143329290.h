#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143329290_1 s_140005030_32
#define s_143329290_32 s_140123730_33

struct s_143329290_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143329290_0) == 16, "");

struct s_143329290_0;
struct s_140005030_32;

int32_t sub_143329290(struct s_143329290_0 *a1, struct s_143329290_1 *a2);

#ifdef __cplusplus
}
#endif
