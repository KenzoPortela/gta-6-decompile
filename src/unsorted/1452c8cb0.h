#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452c8cb0_33 s_14002ca80_1
#define s_1452c8cb0_1 s_1404184a0_37
#define s_1452c8cb0_36 s_140096f50_126
#define s_1452c8cb0_38 s_1411ad4e0_1
#define s_1452c8cb0_39 s_1401e2cc0_36

struct s_1452c8cb0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c8cb0_34) == 24, "");
struct s_1452c8cb0_35 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c8cb0_35) == 432, "");
struct s_1452c8cb0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c8cb0_37) == 24, "");
#define s_1452c8cb0_32 class_146208640

struct s_1404184a0_37;

void sub_1452c8cb0(uint64_t a1, struct s_1452c8cb0_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
