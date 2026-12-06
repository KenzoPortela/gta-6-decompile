#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418acb30_33 s_1400065c0_32

struct s_1418acb30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418acb30_0) == 16, "");
struct s_1418acb30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418acb30_32) == 16, "");

struct s_1418acb30_0;

int8_t sub_1418acb30(struct s_1418acb30_0 *a1);
int32_t sub_1418acbc0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
