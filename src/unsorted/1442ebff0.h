#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ebff0_32 s_1442c47c0_0

struct s_1442ebff0_1 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ebff0_1) == 76, "");
#define s_1442ebff0_0 class_1465caac0

#define s_1442ebff0_0 class_1465caac0
struct class_1465caac0;
struct s_1442ebff0_1;

uint64_t sub_1442ebff0(struct s_1442ebff0_0 *a1, struct s_1442ebff0_1 *a2);

#ifdef __cplusplus
}
#endif
