#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145092830_32 s_140003c30_33
#define s_145092830_33 s_140001140_32

struct s_1450927d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1149];
    uint8_t f0x48d_8;
    uint8_t f0x48e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450927d0_0) == 1167, "");
struct s_1450927d0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450927d0_32) == 1096, "");
struct s_1450927d0_33 {
    uint8_t _pad_0x0[2448];
    uint64_t f0x990_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450927d0_33) == 2456, "");

struct s_1450927d0_0;

extern uint8_t g_14999f070[];

void sub_1450927d0(struct s_1450927d0_0 *a1);
int8_t sub_145092830(uint64_t a1);

#ifdef __cplusplus
}
#endif
