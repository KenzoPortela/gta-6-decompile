#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e8bd20_32 s_14001a900_33
#define s_142e8bd20_33 s_140001440_32

struct s_142e8bd20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8bd20_0) == 20, "");

struct s_142e8bd20_0;

int8_t sub_142e8bd20(struct s_142e8bd20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
