#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496c8b0_33 s_14001ccd0_0

struct s_14496c8b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496c8b0_0) == 16, "");
struct s_14496c8b0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496c8b0_32) == 12, "");

struct class_146696f80;
struct s_14496c8b0_0;

uint64_t sub_14496c8a0(struct class_146696f80 *a1, uint64_t a2);
int32_t sub_14496c8b0(struct s_14496c8b0_0 *a1);

#ifdef __cplusplus
}
#endif
