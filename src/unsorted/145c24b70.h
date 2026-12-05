#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c24b70_0 s_1400016d0_33
#define s_145c24b70_38 s_14002cd70_0
#define s_145c24b70_34 s_14002eb40_35
#define s_145c24b70_39 s_140038650_32
#define s_145c24b70_40 s_141e11a50_0
#define s_145c24b70_1 s_140001550_33
#define s_145c24b70_36 s_1400095e0_35
#define s_145c24b70_37 s_140003730_35

struct s_145c24b70_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[6];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c24b70_35) == 56, "");
#define s_145c24b70_32 class_1463e5de0
#define s_145c24b70_33 class_146622850

struct class_1462e68f0;
struct s_140001550_33;

int8_t sub_145c24b70(struct class_1462e68f0 *a1, struct s_145c24b70_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
