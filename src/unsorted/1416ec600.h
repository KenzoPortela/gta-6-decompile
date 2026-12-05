#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416ec600_0 s_1400016d0_33
#define s_1416ec600_33 s_1400262f0_0

struct s_1416ec790_32 {
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[4];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec790_32) == 472, "");
#define s_1416ec600_32 class_1463e5de0

struct s_1400016d0_33;

void sub_1416ec600(struct s_1416ec600_0 *a1, void *a2);
uint64_t sub_1416ec790(uint64_t a1);

#ifdef __cplusplus
}
#endif
