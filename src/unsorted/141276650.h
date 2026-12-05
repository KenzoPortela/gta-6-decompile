#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141276960_0 s_14002cd70_36
#define s_141276bb0_0 s_1408aa5f0_0
#define s_141276650_32 s_14004d0b0_0
#define s_141276900_0 s_140057af0_32
#define s_141276bb0_32 s_140073030_34
#define s_141276bb0_33 s_1401506a0_32
#define s_141276bb0_34 s_1401004e0_38

struct s_141276960_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1262];
    uint16_t f0x4f2_16;
    uint8_t _pad_0x4f4[36];
    uint64_t f0x518_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141276960_32) == 1312, "");
#define s_141276650_0 class_14633e640

struct class_14633e640;
struct s_140057af0_32;
struct s_14002cd70_36;
struct s_1408aa5f0_0;

__regs_t sub_141276650(struct class_14633e640 *a1);
void sub_141276900(struct s_141276900_0 *a1);
void sub_141276940(uint32_t a1);
void sub_141276960(struct s_141276960_0 *a1, int32_t a2, uint8_t a3);
int8_t sub_141276bb0(struct s_141276bb0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
