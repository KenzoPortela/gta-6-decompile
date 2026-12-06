#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419e3d50_33 s_1400065c0_32

struct s_1419e3d50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e3d50_0) == 16, "");
struct s_1419e3d50_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e3d50_32) == 12, "");

struct s_1419e3d50_0;

int32_t sub_1419e3d50(struct s_1419e3d50_0 *a1);
uint64_t sub_1419e3de0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
