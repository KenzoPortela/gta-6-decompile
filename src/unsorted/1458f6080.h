#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f6080_1 s_1403b4e50_1
#define s_144d9e2f0_0 s_1400525e0_35

struct s_1458f60b0_0 {
    uint8_t _pad_0x0[2416];
    uint32_t f0x970_32;
    uint32_t f0x974_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f60b0_0) == 2424, "");

struct s_1400525e0_35;
struct s_1403b4e50_1;
struct s_1458f60b0_0;

uint64_t sub_1458f6080(struct s_1458f60b0_0 *a1, struct s_1458f6080_1 *a2);
void sub_1458f60b0(struct s_1458f60b0_0 *a1, struct s_144d9e2f0_0 *a2);

#ifdef __cplusplus
}
#endif
