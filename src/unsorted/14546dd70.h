#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14546dd70_33 s_1400189b0_35
#define s_14546dd70_35 s_1400189b0_35

struct s_14546dd70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546dd70_32) == 32, "");
struct s_14546dd70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546dd70_34) == 32, "");
#define s_14546dd70_0 class_14633bdc0

struct class_14633bdc0;

void sub_14546dd70(struct class_14633bdc0 *a1);

#ifdef __cplusplus
}
#endif
