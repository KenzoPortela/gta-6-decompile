#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e27080_34 s_14006d0b0_0
#define s_141e27080_35 s_140003c30_33
#define s_141e27080_36 s_140003c30_33
#define s_141e27080_37 s_14048b700_50

struct s_141e27080_0 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[3321];
    uint8_t f0xf69_8;
    uint8_t f0xf6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e27080_0) == 3947, "");
struct s_141e27080_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e27080_33) == 4232, "");
#define s_141e27080_32 class_1462e6510

struct s_141e27080_0;

void sub_141e27080(struct s_141e27080_0 *a1);

#ifdef __cplusplus
}
#endif
