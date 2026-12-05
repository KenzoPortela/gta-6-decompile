#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14127c760_0 s_14127c480_0
#define s_14127c760_32 s_140001440_34
#define s_14127c760_33 s_1401af390_1
#define s_14127c760_35 s_1402d18b0_33
#define s_14127c760_36 s_1401506a0_32
#define s_14127c760_38 s_14006d100_32
#define s_14127c760_39 s_140001440_32
#define s_14127c760_41 s_1402720a0_2
#define s_14127c760_42 s_1402720a0_2
#define s_14127c760_44 s_1402720a0_2
#define s_14127c760_45 s_1402720a0_2

struct s_14127c760_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[153];
    uint8_t f0xf1_8;
    uint8_t _pad_0xf2[38];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c760_34) == 284, "");
struct s_14127c760_37 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[192];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c760_37) == 288, "");
struct s_14127c760_40 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c760_40) == 144, "");
struct s_14127c760_43 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c760_43) == 160, "");

struct s_14127c480_0;

int32_t sub_14127c760(struct s_14127c760_0 *a1);

#ifdef __cplusplus
}
#endif
