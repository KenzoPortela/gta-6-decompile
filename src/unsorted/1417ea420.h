#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417ea8b0_0 s_1401616d0_0
#define s_1417ea420_33 s_14001b020_1
#define s_1417ea590_0 s_14004cb50_0
#define s_1417ea5e0_33 s_14004cba0_33
#define s_1417ea5e0_34 s_14001b020_1
#define s_1417ea6a0_32 s_140003730_35
#define s_1417ea6a0_33 s_14006d0b0_0
#define s_1417ea840_0 s_140030e90_1

struct s_1417ea5e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea5e0_0) == 16, "");
struct s_1417ea5e0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea5e0_32) == 160, "");
struct s_1417ea860_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[2];
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea860_0) == 92, "");
#define s_1417ea6a0_1 class_1463e5de0
#define s_1417ea590_2 class_14650f750
#define s_1417ea6a0_0 class_14650f750
#define s_1417ea420_32 class_146628a10

struct class_14650f750;
struct s_14004cb50_0;
#define s_1417ea590_2 class_14650f750
struct class_14650f750;
struct s_1417ea5e0_0;
#define s_1417ea6a0_0 class_14650f750
struct class_14650f750;
#define s_1417ea6a0_1 class_1463e5de0
struct class_1463e5de0;
struct s_140030e90_1;
struct s_1417ea860_0;
struct s_1401616d0_0;

extern const uint8_t g_14650f750[];
extern uint32_t g_14999b00c;

uint64_t sub_1417ea420(void *a1, uint64_t a2, uint32_t a3, struct class_14650f750 *a4);
uint64_t sub_1417ea590(struct s_1417ea590_0 *a1, uint64_t a2, struct s_1417ea590_2 *a3);
void sub_1417ea5e0(struct s_1417ea5e0_0 *a1, uint64_t a2);
__regs_t sub_1417ea6a0(struct s_1417ea6a0_0 *a1, struct s_1417ea6a0_1 *a2);
struct s_1417ea840_0 *sub_1417ea840(struct s_1417ea840_0 *a1);
struct s_1417ea860_0 *sub_1417ea860(struct s_1417ea860_0 *a1);
void sub_1417ea8b0(struct s_1417ea8b0_0 *a1);

#ifdef __cplusplus
}
#endif
