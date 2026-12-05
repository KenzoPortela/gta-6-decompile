#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14519fde0_33 s_1402169a0_33
#define s_14519fde0_34 s_1400535c0_34
#define s_14519fde0_35 s_14003b570_1
#define s_14519fde0_36 s_14003b570_1
#define s_14519fde0_37 s_1400095e0_32
#define s_14519fde0_38 s_14519f7c0_1

struct s_14519fde0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14519fde0_32) == 48, "");
#define s_14519fde0_0 class_1464807a0

struct class_1464807a0;

void sub_14519fde0(struct class_1464807a0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
