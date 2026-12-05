#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e718b0_1 s_141478700_1

struct s_145e718b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e718b0_32) == 40, "");
struct s_145e718b0_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e718b0_33) == 104, "");

struct s_141478700_1;

void sub_145e718b0(void *a1, struct s_145e718b0_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
