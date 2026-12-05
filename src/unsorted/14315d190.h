#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315d2e0_0 s_1401a3360_32

struct s_14315d2e0_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315d2e0_1) == 84, "");
#define s_14315d190_0 class_14670d520

struct class_14671dde8;
#define s_14315d190_0 class_14670d520
struct class_14670d520;
struct s_14315d2e0_1;

int32_t sub_14315d190(struct s_14315d190_0 *a1, uint32_t a2, struct s_14315d2e0_1 *a3, uint64_t a4, uint64_t a5);
float sub_14315d2e0(struct class_14671dde8 *a1, struct s_14315d2e0_1 *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
