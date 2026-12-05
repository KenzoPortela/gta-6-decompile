#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143450910_1 s_1400016d0_33
#define s_143450910_32 s_1401148f0_33
#define s_143450910_34 s_140014c20_0

struct s_143450910_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143450910_33) == 304, "");

struct s_1400016d0_33;

uint128_t sub_143450910(void *a1, struct s_143450910_1 *a2);

#ifdef __cplusplus
}
#endif
