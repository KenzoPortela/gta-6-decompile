#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143beba50_16 s_1400f3720_54
#define s_143beba50_32 s_140001440_32

struct s_143beba50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143beba50_0) == 16, "");

struct s_143beba50_0;
struct s_1400f3720_54;

struct s_143beba50_16 *sub_143beba50(struct s_143beba50_0 *a1);

#ifdef __cplusplus
}
#endif
