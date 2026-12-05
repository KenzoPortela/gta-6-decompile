#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f0cd0_0 s_140005a50_0
#define s_1444f0cd0_32 s_140001440_34
#define s_1444f0cd0_33 s_1405334e0_37
#define s_1444f0cd0_34 s_140001440_34

struct s_1444f0cd0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f0cd0_1) == 16, "");

struct s_140005a50_0;
struct s_1444f0cd0_1;

void sub_1444f0cd0(struct s_1444f0cd0_0 *a1, struct s_1444f0cd0_1 *a2);

#ifdef __cplusplus
}
#endif
