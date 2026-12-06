#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14201a560_33 s_1400016d0_33
#define s_14201a560_37 s_1401f16c0_32
#define s_14201a560_34 s_140384c90_32
#define s_14201a560_36 s_140014c20_0

struct s_14201a560_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201a560_32) == 24, "");
struct s_14201a560_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201a560_35) == 48, "");
#define s_14201a560_0 class_1463ca1c0

struct class_1463fc300;

int32_t sub_14201a560(struct class_1463fc300 *a1);

#ifdef __cplusplus
}
#endif
