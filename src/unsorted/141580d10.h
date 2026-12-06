#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141580d60_32 s_1402c7eb0_48
#define s_141580d60_33 s_1402c7eb0_48
#define s_141580d60_34 s_1400095e0_35

struct s_141580d60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580d60_0) == 24, "");
struct s_141580d60_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580d60_35) == 32, "");
#define s_141580d30_0 class_146324550
#define s_141580d60_1 class_146324550

struct class_1461d20e0;
struct class_146324580;
struct s_141580d60_0;

void sub_141580d30(struct class_146324580 *a1);
uint64_t sub_141580d60(struct s_141580d60_0 *a1, struct class_1461d20e0 *a2);

#ifdef __cplusplus
}
#endif
