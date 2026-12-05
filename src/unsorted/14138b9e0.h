#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14138b9e0_32 s_140001440_32
#define s_14138ba40_0 s_1400016d0_33

struct s_14138b9e0_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138b9e0_33) == 4264, "");
struct s_14138b9e0_34 {
    uint8_t _pad_0x0[15664];
    uint64_t f0x3d30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138b9e0_34) == 15672, "");

struct s_1400016d0_33;

int8_t sub_14138b9e0(struct s_14138ba40_0 *a1);

#ifdef __cplusplus
}
#endif
