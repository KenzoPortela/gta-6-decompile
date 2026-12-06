#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14509a2c0_0 s_1400699b0_34

struct s_14509a1b0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14509a1b0_32) == 136, "");
struct s_14509a1b0_33 {
    uint8_t _pad_0x0[1380];
    uint8_t f0x564_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14509a1b0_33) == 1381, "");
#define s_14509a1b0_0 class_14633bc60

struct class_14633bc60;
struct s_1400699b0_34;

int32_t sub_14509a1b0(struct class_14633bc60 *a1);
void sub_14509a2c0(struct s_14509a2c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
