#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445bb820_1 s_1445b2010_2
#define s_1445bb820_32 s_140150db0_32
#define s_1445bb820_33 s_1401180c0_34
#define s_1445bb820_36 s_1401180c0_34
#define s_1445bb820_38 s_1400065c0_32
#define s_1445b2010_2 s_140089a50_32

struct s_1445bb820_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445bb820_34) == 152, "");
struct s_1445bb820_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445bb820_35) == 96, "");
struct s_1445bb820_37 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445bb820_37) == 152, "");
#define s_1445bb820_0 class_146635a98

#define s_1445bb820_0 class_146635a98
struct class_146635a98;
struct s_140089a50_32;

int8_t sub_1445bb820(struct s_1445bb820_0 *a1, struct s_1445bb820_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
