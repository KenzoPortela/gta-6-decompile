#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441d39d0_0 s_1414716f0_0
#define s_1441d39d0_34 s_1414716f0_0
#define s_1441d3ad0_0 s_1414716f0_0
#define s_1441d3b30_0 s_1414716f0_0
#define s_1441d3b30_1 s_1441d3960_32
#define s_1441d3b30_32 s_1441d3960_32
#define s_1441d39d0_36 s_140014c60_34
#define s_1441d39d0_37 s_140001830_35
#define s_1441d3b30_33 s_1401d85a0_41
#define s_1441d3b30_34 s_140001830_35
#define s_1441d3c30_0 s_140007210_32

struct s_1441d39d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d39d0_32) == 24, "");
struct s_1441d39d0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d39d0_33) == 32, "");
struct s_1441d39d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d39d0_35) == 24, "");
struct s_1441d3b30_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d3b30_35) == 16, "");

struct s_1414716f0_0;
struct s_1414716f0_0;
struct s_1414716f0_0;
struct s_1441d3960_32;
struct s_140007210_32;

extern uint8_t g_146cb4888[];

uint64_t sub_1441d39d0(struct s_1441d39d0_0 *a1);
__regs_t sub_1441d3ad0(struct s_1441d3ad0_0 *a1);
void sub_1441d3b30(struct s_1441d3b30_0 *a1, struct s_1441d3b30_1 *a2);
void sub_1441d3c20(struct s_1441d3c30_0 *a1);
void sub_1441d3c30(struct s_1441d3c30_0 *a1);

#ifdef __cplusplus
}
#endif
