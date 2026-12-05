#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b012d0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b012d0_1) == 60, "");

#define s_140655f90_0 class_146324508
struct class_146324508;
struct s_142b012d0_1;

int8_t sub_142b012d0(void *a1, struct s_142b012d0_1 *a2);
void sub_142b01310(struct s_140655f90_0 *a1);

#ifdef __cplusplus
}
#endif
