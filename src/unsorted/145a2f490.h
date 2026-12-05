#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a2f4a0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[180];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a2f4a0_1) == 216, "");

struct class_1463cac30;
struct s_145a2f4a0_1;

void sub_145a2f490(struct class_1463cac30 *a1);
void sub_145a2f4a0(struct class_1463cac30 *a1, struct s_145a2f4a0_1 *a2);

#ifdef __cplusplus
}
#endif
