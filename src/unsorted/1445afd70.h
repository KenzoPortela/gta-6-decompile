#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1445afd70_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445afd70_1) == 64, "");
struct s_1445afd70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445afd70_32) == 32, "");

struct class_146638e30;
struct s_1445afd70_1;

struct class_146638e30 *class_146634c20__vf7(uint64_t a1, struct s_1445afd70_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
