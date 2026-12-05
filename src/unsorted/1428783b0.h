#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428783b0_34 s_140014c60_34
#define s_1428783b0_36 s_140014c60_34
#define s_1428783b0_37 s_140001830_35
#define s_1428784a0_34 s_140014c60_34
#define s_1428784a0_36 s_140014c60_34
#define s_1428784a0_37 s_140001830_35

struct s_1428783b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428783b0_32) == 32, "");
struct s_1428783b0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428783b0_33) == 41, "");
struct s_1428783b0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428783b0_35) == 24, "");
struct s_1428784a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428784a0_32) == 32, "");
struct s_1428784a0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428784a0_33) == 41, "");
struct s_1428784a0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428784a0_35) == 24, "");

extern uint8_t g_1478ccb18[];
extern uint8_t g_1478ccb28[];
extern uint64_t g_1478ccb30;
extern uint64_t g_1478ccb38;
extern uint8_t g_1478ccb60[];
extern uint64_t g_1478ccb68;
extern uint64_t g_1478ccb70;

void sub_1428783b0(void);
void sub_1428784a0(void);

#ifdef __cplusplus
}
#endif
