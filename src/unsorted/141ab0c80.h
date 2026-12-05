#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab18a0_3 s_14002cd70_36
#define s_141ab0f90_0 s_140863ea0_0
#define s_141ab0c80_32 s_14001b020_1
#define s_141ab0c80_34 s_140e23c50_35
#define s_141ab0f90_32 s_14001b020_1
#define s_141ab0f90_33 s_140013a90_34
#define s_141ab1580_32 s_1401338a0_32
#define s_141ab18a0_35 s_141ab15f0_0
#define s_141ab18a0_38 s_141ab15f0_0
#define s_141ab18a0_32 s_140005030_32
#define s_141ab18a0_33 s_140001550_33
#define s_141ab18a0_34 s_140003ab0_36
#define s_141ab18a0_36 s_140057970_32
#define s_141ab18a0_39 s_140007210_32

struct s_141ab0c80_33 {
    uint8_t _pad_0x0[154];
    uint8_t f0x9a_8;
    uint8_t _pad_0x9b[5];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[2];
    uint8_t f0xa6_8;
    uint8_t _pad_0xa7[59];
    uint8_t f0xe2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab0c80_33) == 227, "");
struct s_141ab0f90_34 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab0f90_34) == 44, "");
struct s_141ab11a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab11a0_0) == 26, "");
struct s_141ab15f0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[64];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint16_t f0x74_16;
            uint8_t f0x76_8;
            uint8_t f0x77_8;
            uint8_t f0x78_8;
            uint8_t _pad_0x79[1];
            uint8_t f0x7a_8;
            uint8_t f0x7b_8;
            uint8_t f0x7c_8;
            uint8_t f0x7d_8;
            uint8_t f0x7e_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[16];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[86];
            uint32_t f0x76_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab15f0_0) == 127, "");
struct s_141ab15f0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint16_t f0x74_16;
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[1];
    uint8_t f0x7a_8;
    uint8_t f0x7b_8;
    uint8_t f0x7c_8;
    uint8_t f0x7d_8;
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab15f0_1) == 127, "");
struct s_141ab18a0_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab18a0_37) == 16, "");
#define s_141ab0c80_0 class_1462e6510

#define s_141ab0c80_0 class_1462e6510
struct class_1462e6510;
struct s_140863ea0_0;
struct s_141ab11a0_0;
struct s_141ab15f0_0;
struct s_141ab15f0_1;
struct s_14002cd70_36;

extern const v256_t g_146159ba0;
extern uint8_t g_1471287f1;
extern uint8_t g_147666a50[];
extern v128_t g_147666b20;
extern uint64_t g_147669020;

void sub_141ab0c80(struct s_141ab0c80_0 *a1);
void sub_141ab0e30(void *a1);
void sub_141ab0f70(uint64_t a1, void *a2);
void sub_141ab0f90(struct s_141ab0f90_0 *a1);
void sub_141ab11a0(struct s_141ab11a0_0 *a1);
void *sub_141ab1580(uint64_t a1);
int8_t sub_141ab15f0(struct s_141ab15f0_0 *a1, struct s_141ab15f0_1 *a2);
void sub_141ab18a0(void *a1, uint64_t a2, void *a3, struct s_141ab18a0_3 *a4);

#ifdef __cplusplus
}
#endif
