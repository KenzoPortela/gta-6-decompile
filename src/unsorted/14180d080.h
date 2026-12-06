#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14180d080_32 s_1401decb0_36
#define s_14180d080_33 s_1401decb0_37
#define s_14180d080_34 s_14021f2c0_36
#define s_14180d080_36 s_1401aded0_32
#define s_14180d080_37 s_140040120_33
#define s_14180d080_38 s_14006abe0_32
#define s_14180d080_39 s_140040120_33
#define s_14180d080_41 s_1400668b0_32
#define s_14180d360_2 s_140096f50_193
#define s_14180d360_32 s_140054f30_32
#define s_14180d360_34 s_140054fa0_32
#define s_14180d360_35 s_140051d40_34
#define s_14180d360_37 s_1400668b0_32

struct s_14180d080_35 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180d080_35) == 232, "");
struct s_14180d080_40 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180d080_40) == 72, "");
struct s_14180d360_0 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180d360_0) == 408, "");
struct s_14180d360_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180d360_33) == 144, "");
struct s_14180d360_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[28];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180d360_36) == 101, "");

struct s_14180d360_0;
struct s_140096f50_193;

int32_t sub_14180d080(uint32_t a1, uint32_t a2);
void sub_14180d360(struct s_14180d360_0 *a1, uint8_t a2, struct s_14180d360_2 *a3);

#ifdef __cplusplus
}
#endif
