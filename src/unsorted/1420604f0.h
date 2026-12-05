#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420604f0_1 s_1400016d0_33
#define s_1420604f0_32 s_140001440_34
#define s_1420604f0_33 s_1400019e0_34

struct s_1420604f0_0 {
    uint8_t _pad_0x0[2376];
    uint32_t f0x948_32;
    uint32_t f0x94c_32;
    uint64_t f0x950_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420604f0_0) == 2392, "");

struct s_1420604f0_0;
struct s_1400016d0_33;

int8_t sub_1420604f0(struct s_1420604f0_0 *a1, struct s_1420604f0_1 *a2);

#ifdef __cplusplus
}
#endif
