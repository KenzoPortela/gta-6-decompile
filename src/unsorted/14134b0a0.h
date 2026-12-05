#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134b150_32 s_140003340_34
#define s_14134b150_33 s_1401279b0_32
#define s_14134b150_34 s_1401279b0_32
#define s_14134b150_35 s_1401279b0_32
#define s_14134b150_36 s_1401279b0_32
#define s_14134b150_37 s_140060340_1
#define s_14134b150_38 s_140007f90_1
#define s_14134b150_39 s_1401279b0_32
#define s_14134b150_40 s_1401279b0_32

struct s_14134b0f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134b0f0_0) == 36, "");
struct s_14134b0f0_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[62];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[1932];
    uint32_t f0x7e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134b0f0_32) == 2020, "");
#define s_14134b150_0 class_1461dccc0

struct class_1461dccc0;
struct class_1461dd630;
struct s_14134b0f0_0;

void sub_14134b0d0(struct class_1461dccc0 *a1);
void sub_14134b0f0(struct s_14134b0f0_0 *a1);
void sub_14134b150(struct class_1461dccc0 *a1);

#ifdef __cplusplus
}
#endif
