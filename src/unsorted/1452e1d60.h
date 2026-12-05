#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e1d60_0 s_140502e40_0
#define s_1452e1d60_35 s_140003fc0_36
#define s_1452e1d60_36 s_140003fc0_36

struct s_1452e1d60_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e1d60_32) == 64, "");
#define s_1452e1d60_33 class_1464de9c0
#define s_1452e1d60_34 class_1464de9c0

struct s_140502e40_0;

void sub_1452e1d60(struct s_1452e1d60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
