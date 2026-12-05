#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144fdacf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdacf0_0) == 17, "");

struct class_146321c50;
struct s_144fdacf0_0;

struct s_144fdacf0_0 *sub_144fdacf0(struct s_144fdacf0_0 *a1, void *a2, struct class_146321c50 *a3);
int8_t class_146321c50__vf7(struct class_146321c50 *self);

#ifdef __cplusplus
}
#endif
