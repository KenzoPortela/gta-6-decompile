#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bbbfd0_1 s_1400f9670_36

struct s_145bbbfd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bbbfd0_0) == 16, "");

struct s_145bbbfd0_0;
struct s_1400f9670_36;

int32_t sub_145bbbfd0(struct s_145bbbfd0_0 *a1, struct s_145bbbfd0_1 *a2);

#ifdef __cplusplus
}
#endif
