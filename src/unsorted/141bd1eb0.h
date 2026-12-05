#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd1eb0_0 s_1400016d0_33
#define s_141bd1eb0_1 s_1400fb5b0_0
#define s_141bd1eb0_32 s_14004cb50_0

struct s_141bd1eb0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd1eb0_33) == 24, "");
struct s_141bd1eb0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd1eb0_34) == 24, "");

struct s_1400016d0_33;
struct s_1400fb5b0_0;

void sub_141bd1eb0(struct s_141bd1eb0_0 *a1, struct s_141bd1eb0_1 *a2, uint8_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
