#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425545a0_32 s_140001440_32
#define s_1425545a0_33 s_140001440_34
#define s_1425545a0_34 s_140001440_34
#define s_1413b7360_1 s_1400016d0_33

struct s_1425545a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425545a0_0) == 80, "");

struct s_1400016d0_33;
struct s_1425545a0_0;

void sub_1425545a0(struct s_1425545a0_0 *a1, struct s_1413b7360_1 *a2);

#ifdef __cplusplus
}
#endif
