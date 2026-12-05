#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419e7180_0 {
    uint8_t _pad_0x0[2276];
    uint32_t f0x8e4_32;
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e7180_0) == 2288, "");

struct s_1419e7180_0;

void sub_1419e7150(uint32_t a1, void *a2);
void sub_1419e7180(struct s_1419e7180_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
