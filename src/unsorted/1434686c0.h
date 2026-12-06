#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143468840_33 s_1400016d0_33
#define s_1434686c0_32 s_140001440_32
#define s_143468780_32 s_143468780_16
#define s_143468840_32 s_140001550_32
#define s_143468840_34 s_140082520_32
#define s_143468840_35 s_14000b5b0_33
#define s_143468840_36 s_14000e2a0_37
#define s_143468840_37 s_140003a10_33
#define s_143468840_38 s_1403e6dd0_34
#define s_143468840_39 s_140402b00_34
#define s_143468840_40 s_1403e6e60_35
#define s_143468840_41 s_1403e6e60_35
#define s_143468a90_32 s_143468a90_16

struct s_143468780_16 {
    uint8_t _pad_0x0[205];
    uint64_t f0xcd_64;
    uint8_t _pad_0xd5[27];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[456];
    uint8_t f0x2c0_8;
    uint8_t f0x2c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143468780_16) == 706, "");
struct s_143468a90_16 {
    uint8_t _pad_0x0[371];
    uint8_t f0x173_8;
    uint8_t _pad_0x174[3408];
    uint32_t f0xec4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143468a90_16) == 3784, "");
#define s_143468780_0 class_14640be10
#define s_143468840_0 class_146413570

struct class_14640be10;

void sub_143468780(struct class_14640be10 *a1);
void sub_143468840(struct class_14640be10 *a1);
void sub_143468a90(uint32_t a1);

#ifdef __cplusplus
}
#endif
