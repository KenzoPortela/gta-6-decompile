#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456d1fc0_1 s_142914660_0

struct s_1456d1fc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d1fc0_0) == 21, "");

struct s_1456d1fc0_0;
struct s_142914660_0;

int8_t sub_1456d1fc0(struct s_1456d1fc0_0 *a1, struct s_1456d1fc0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
