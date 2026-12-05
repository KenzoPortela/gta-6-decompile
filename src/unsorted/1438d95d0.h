#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438d95d0_32 s_1400016d0_33

struct s_1438d95d0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t _pad_0x156[99];
    uint8_t f0x1b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d95d0_1) == 442, "");
#define s_1438d95d0_0 class_146208640

#define s_1438d95d0_0 class_146208640
struct class_146208640;
struct s_1438d95d0_1;

int8_t sub_1438d95d0(struct s_1438d95d0_0 *a1, struct s_1438d95d0_1 *a2);

#ifdef __cplusplus
}
#endif
