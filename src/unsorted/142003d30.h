#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142003d30_0 s_140051030_0
#define s_142003d30_1 s_1407886d0_0
#define s_142003d30_2 s_140001550_33
#define s_142003d30_33 s_140050480_36

struct s_142003d30_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142003d30_32) == 14, "");

struct s_140051030_0;
struct s_1407886d0_0;
struct s_140001550_33;

int32_t sub_142003d30(struct s_142003d30_0 *a1, struct s_142003d30_1 *a2, struct s_142003d30_2 *a3);

#ifdef __cplusplus
}
#endif
