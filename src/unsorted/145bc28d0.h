#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bc28d0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bc28d0_1) == 56, "");
#define s_145bc28d0_32 class_146568df0
#define s_145bc2b70_0 class_14658db60

struct class_14656a550;
struct class_14658db60;
struct class_146630d80;
struct s_145bc28d0_1;

extern const uint8_t g_14656a550[];

uint64_t sub_145bc28d0(uint64_t a1, struct s_145bc28d0_1 *a2, uint32_t a3);
void sub_145bc2b70(struct class_14658db60 *a1, uint16_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
