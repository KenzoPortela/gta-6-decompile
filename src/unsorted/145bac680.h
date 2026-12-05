#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bac680_0 s_14020b5e0_0
#define s_145bac680_1 s_14020b5e0_1
#define s_14020b5e0_0 s_1400fb5b0_0

struct s_145bac680_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bac680_32) == 40, "");

struct s_1400fb5b0_0;
struct s_14020b5e0_1;

void sub_145bac680(struct s_145bac680_0 *a1, struct s_145bac680_1 *a2);

#ifdef __cplusplus
}
#endif
