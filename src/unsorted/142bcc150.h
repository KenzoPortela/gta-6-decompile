#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bcc150_1 s_1400189b0_35

struct s_142bcc150_0 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bcc150_0) == 520, "");

struct s_142bcc150_0;
struct s_1400189b0_35;

void sub_142bcc150(struct s_142bcc150_0 *a1, struct s_142bcc150_1 *a2);

#ifdef __cplusplus
}
#endif
