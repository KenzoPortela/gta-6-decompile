#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c32910_34 s_1400016d0_33
#define s_145c32910_39 s_1400016d0_33
#define s_145c32910_33 s_14134ea40_32
#define s_145c32910_0 s_144bbe530_1
#define s_145c32910_32 s_140001550_32
#define s_145c32910_35 s_140082570_33
#define s_145c32910_37 s_140003a10_33
#define s_145c32910_38 s_140003fc0_33
#define s_145c32910_40 s_1400019e0_34

struct s_145c32910_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[72];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[24];
            uint32_t f0x74_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[91];
            uint32_t f0x5b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c32910_1) == 120, "");
#define s_145c32910_2 class_146209ce0
#define s_145c32910_36 class_146660100

struct class_146209ce0;
#define s_144f3ea40_0 class_146628a10
struct class_146628a10;
struct s_144bbe530_1;
struct s_145c32910_1;

uint64_t sub_145c32910(struct s_145c32910_0 *a1, struct s_145c32910_1 *a2, struct class_146209ce0 *a3, void *a4);
uint64_t sub_145c32df0(struct s_144f3ea40_0 *a1);

#ifdef __cplusplus
}
#endif
