#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447d28e0_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447d28e0_0) == 212, "");
#define s_1447d2980_0 class_14667b160
#define s_1447d2e80_0 class_14667b160

struct class_14667b510;

void sub_1447d28e0(struct class_14667b510 *a1);
uint64_t sub_1447d2980(struct class_14667b510 *a1, void *a2);
uint64_t sub_1447d2e80(struct class_14667b510 *a1, void *a2);

#ifdef __cplusplus
}
#endif
