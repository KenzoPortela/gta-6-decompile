#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14188e470_33 s_1400016d0_33
#define s_14188e470_35 s_1400016d0_33
#define s_14188e950_0 s_1400016d0_33
#define s_14188e470_0 s_1409f59d0_0
#define s_14188e9c0_0 s_140aa1750_0
#define s_14188e470_34 s_140003340_34
#define s_14188e470_36 s_140007210_32
#define s_14188e470_37 s_140003340_34
#define s_14188e950_32 s_140050480_35
#define s_14188e950_34 s_1405a3a60_2
#define s_14188e9c0_32 s_140001440_34

struct s_14188e470_32 {
    uint8_t _pad_0x0[1420];
    union { uint32_t f0x58c_32; float f0x58c_f32; };
    uint8_t _pad_0x590[46];
    uint8_t f0x5be_8;
    uint8_t _pad_0x5bf[11];
    uint8_t f0x5ca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188e470_32) == 1483, "");
struct s_14188e950_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188e950_33) == 4592, "");

struct class_14640ee90;
struct s_1400016d0_33;

uint64_t sub_14188e470(struct class_14640ee90 *a1, void *a2);
int8_t sub_14188e950(struct s_14188e950_0 *a1);
void *sub_14188e9c0(struct class_14640ee90 *a1, void *a2);

#ifdef __cplusplus
}
#endif
