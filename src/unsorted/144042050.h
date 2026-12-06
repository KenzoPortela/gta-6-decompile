#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144042050_33 s_1407300f0_37

struct s_144042050_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144042050_0) == 248, "");
struct s_144042050_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144042050_32) == 41, "");
#define s_144042050_1 class_146568df0

struct s_144042050_0;
#define s_144042050_1 class_146568df0
struct class_146568df0;

uint64_t sub_144042050(struct s_144042050_0 *a1, struct s_144042050_1 *a2);

#ifdef __cplusplus
}
#endif
