#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420765c0_1 s_1400016d0_33
#define s_1420765c0_33 s_14077cdc0_33
#define s_1420765c0_34 s_1400cbc00_34

struct s_1420765c0_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420765c0_32) == 376, "");
#define s_1420765c0_0 class_146528920

struct class_146528920;
struct s_1400016d0_33;

int8_t sub_1420765c0(struct class_146528920 *a1, struct s_1420765c0_1 *a2);

#ifdef __cplusplus
}
#endif
