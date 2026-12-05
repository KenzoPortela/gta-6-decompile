#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145467830_1 s_1400016d0_33
#define s_145467830_0 s_141f70a60_0
#define s_145467830_32 s_1400019e0_34
#define s_145467830_33 s_140001830_35

struct s_145467830_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145467830_3) == 32, "");

struct s_141f70a60_0;
struct s_1400016d0_33;
struct s_145467830_3;

struct s_145467830_0 *sub_145467830(struct s_145467830_0 *a1, struct s_145467830_1 *a2, uint32_t a3, struct s_145467830_3 *a4);

#ifdef __cplusplus
}
#endif
