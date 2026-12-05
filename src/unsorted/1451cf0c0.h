#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451cf0c0_32 s_140004ce0_1
#define s_1451cf0c0_34 s_140096f50_41

struct s_1451cf0c0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cf0c0_1) == 12, "");
struct s_1451cf0c0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cf0c0_33) == 64, "");

struct class_146677d50;
struct s_1451cf0c0_1;

void class_146677d50__vf2(struct class_146677d50 *self, struct s_1451cf0c0_1 *a2);

#ifdef __cplusplus
}
#endif
