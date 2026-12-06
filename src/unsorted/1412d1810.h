#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d1810_33 s_140001830_35

struct s_1412d1810_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d1810_0) == 16, "");
struct s_1412d1810_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d1810_32) == 12, "");

struct s_1412d1810_0;

int8_t sub_1412d1810(struct s_1412d1810_0 *a1);
int32_t sub_1412d18a0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
