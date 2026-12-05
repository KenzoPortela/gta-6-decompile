#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141535ec0_0 s_140040120_33
#define s_141535ec0_32 s_140001440_32

struct s_141535ec0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535ec0_1) == 24, "");

struct s_140040120_33;
struct s_141535ec0_1;

uint64_t sub_141535ec0(struct s_141535ec0_0 *a1, struct s_141535ec0_1 *a2);

#ifdef __cplusplus
}
#endif
