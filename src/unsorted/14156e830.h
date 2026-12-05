#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400b25e0_0 s_14004d4a0_0

struct s_14156e830_0 {
    uint8_t _pad_0x0[3152];
    uint64_t f0xc50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156e830_0) == 3160, "");

struct s_14004d4a0_0;
struct s_14156e830_0;

void sub_14156e830(struct s_14156e830_0 *a1, struct s_1400b25e0_0 *a2);

#ifdef __cplusplus
}
#endif
