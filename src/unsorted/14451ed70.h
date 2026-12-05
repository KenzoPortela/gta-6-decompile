#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14451ee10_0 s_140bee830_0
#define s_14451ef10_0 s_140bee830_0
#define s_14451eeb0_0 s_140ac4730_0
#define s_14451eeb0_32 s_14007cb10_32
#define s_140bef000_0 s_140bee830_0
#define s_140bef000_1 s_14010e990_2
#define s_140bef290_0 s_140bee830_0

struct s_14451ee10_32 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[15];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451ee10_32) == 44, "");
struct s_14451ef10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451ef10_32) == 44, "");

struct class_146627820;
struct s_140bee830_0;
struct s_14010e990_2;
struct s_140bee830_0;
struct s_140bee830_0;
struct s_140bee830_0;

void sub_14451ed70(struct s_140bef290_0 *a1, void *a2);
void sub_14451edc0(struct s_140bef000_0 *a1, struct s_140bef000_1 *a2);
void sub_14451ee10(struct s_14451ee10_0 *a1, void *a2);
uint64_t sub_14451eeb0(struct class_146627820 *a1);
int8_t sub_14451ef10(struct s_14451ef10_0 *a1);

#ifdef __cplusplus
}
#endif
