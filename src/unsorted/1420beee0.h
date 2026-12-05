#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420beee0_0 s_1400016d0_33
#define s_1420beee0_33 s_1405f3eb0_32
#define s_1420beee0_35 s_140003730_35
#define s_1420beee0_36 s_140001440_34
#define s_1420beee0_39 s_140001550_33
#define s_1420beee0_40 s_140001550_33

struct s_1420beee0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[144];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420beee0_32) == 345, "");
struct s_1420beee0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420beee0_34) == 144, "");
struct s_1420beee0_37 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420beee0_37) == 1928, "");
struct s_1420beee0_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420beee0_38) == 200, "");

struct s_1400016d0_33;

int32_t sub_1420beee0(struct s_1420beee0_0 *a1);

#ifdef __cplusplus
}
#endif
