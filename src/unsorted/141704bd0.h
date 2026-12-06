#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141704bd0_37 s_140147100_32
#define s_141704bd0_16 s_1401457e0_32
#define s_141704bd0_32 s_140313280_33
#define s_141704bd0_33 s_1401459c0_33
#define s_141704bd0_34 s_140313280_33
#define s_141704bd0_35 s_1401459c0_33
#define s_141704bd0_36 s_1401457e0_32
#define s_141704bd0_38 s_140144f40_34
#define s_141704bd0_40 s_1401457e0_32

struct s_141704bd0_39 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704bd0_39) == 138, "");
#define s_141704bd0_0 class_1465a8b10

struct class_1465a8b10;

void sub_141704bd0(struct class_1465a8b10 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
