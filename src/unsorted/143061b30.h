#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143061b30_0 s_1400016d0_33
#define s_143061b30_1 s_140008d40_0

struct s_143061b30_32 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143061b30_32) == 488, "");

struct s_1400016d0_33;
struct s_140008d40_0;

int8_t sub_143061b30(struct s_143061b30_0 *a1, struct s_143061b30_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
