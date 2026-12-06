#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dd6e20_32 s_14165392a_32
#define s_143dd7460_33 s_140001830_35
#define s_143dd7460_35 s_140001830_35
#define s_143dd7460_36 s_140001830_35
#define s_143dd7460_37 s_140014c60_34
#define s_143dd7460_38 s_140014c60_34
#define s_143dd7460_40 s_140001830_35
#define s_143dd7460_41 s_140014c60_34
#define s_143dd7460_42 s_140014c60_34
#define s_143dd7460_43 s_140001830_35
#define s_143dd7460_44 s_140014c60_34
#define s_143dd7670_1 s_1400535c0_34
#define s_143dd7670_32 s_14003ac90_32

struct s_143dd7460_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dd7460_0) == 40, "");
struct s_143dd7460_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dd7460_32) == 41, "");
struct s_143dd7460_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dd7460_34) == 41, "");
struct s_143dd7460_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dd7460_39) == 24, "");
#define s_143dd6f60_1 class_146203680
#define s_143dd6e20_0 class_14654cb00

struct class_146203680;
struct class_14654cb00;
struct s_143dd7460_0;

extern const uint8_t g_14654cb00[];
extern const uint8_t g_14654d6e0[];
extern uint64_t g_149891c38;
extern uint64_t g_149891c58;
extern uint32_t g_1498ad9a8;
extern uint8_t g_1498c12f0[];

uint64_t class_14654cb00__vf7(void);
uint64_t class_14654cb00__vf9(void);
int32_t sub_143dd6e20(struct class_14654cb00 *a1, uint32_t a2, uint64_t a3, struct class_146203680 *a4);
int32_t sub_143dd6f60(struct class_14654cb00 *a1, struct class_146203680 *a2, void *a3);
void sub_143dd71c0(uint32_t a1, struct class_146203680 *a2, uint32_t a3);
uint64_t sub_143dd7410(void);
uint64_t sub_143dd7450(void);
void sub_143dd7460(struct s_143dd7460_0 *a1);
void sub_143dd7670(uint32_t a1, struct class_146203680 *a2, uint32_t a3);
uint64_t sub_143dd77a0(void);

#ifdef __cplusplus
}
#endif
