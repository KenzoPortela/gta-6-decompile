#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141895290_32 s_1400b3550_1
#define s_141895290_33 s_140001830_35
#define s_141895290_34 s_14003aff0_32
#define s_141895290_38 s_14000c2f0_35
#define s_141895290_41 s_1405608c0_32
#define s_141895290_42 s_140006000_32

struct s_141895290_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895290_37) == 16, "");
struct s_141895290_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895290_39) == 32, "");
struct s_141895290_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895290_40) == 24, "");
struct s_141895990_0 {
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895990_0) == 280, "");
#define s_141895290_0 class_1461fb670
#define s_141895290_35 class_1462e6510
#define s_141895290_36 class_146699e40

struct class_1461fb670;
struct class_146300e48;
struct s_141895990_0;

uint64_t sub_141895290(struct class_1461fb670 *a1);
void *sub_141895990(struct s_141895990_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
