#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433fc8a0_32 s_14025ee80_33
#define s_1433fc8a0_34 s_14005bce0_47
#define s_1433fc8f0_0 s_14000bb40_32

struct s_1433fc8a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[17];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fc8a0_33) == 34, "");
struct s_1433fc900_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fc900_32) == 120, "");

struct class_1462e6510;
struct class_146401620;
struct s_14000bb40_32;

int8_t sub_1433fc8f0(struct s_1433fc8f0_0 *a1);
void *sub_1433fc900(struct class_1462e6510 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
