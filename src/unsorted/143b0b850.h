#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b0b850_0 s_1406bbfe0_0
#define s_143b0b850_1 s_143b02c10_1
#define s_143b0b850_32 s_140003c30_33
#define s_143b0b850_34 s_140001440_34
#define s_143b0b850_35 s_1402a4600_36

struct s_143b0b850_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0b850_33) == 24, "");

struct class_146661e20;
struct s_1406bbfe0_0;

int8_t sub_143b0b850(struct s_143b0b850_0 *a1, struct class_146661e20 *a2);

#ifdef __cplusplus
}
#endif
