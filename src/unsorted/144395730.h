#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144395740_0 s_14000cce0_41
#define s_144395ac0_0 s_144395960_0
#define s_144395c20_0 s_140ab16f0_34

struct s_144395960_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144395960_0) == 104, "");

struct class_14659e650;
struct s_14000cce0_41;
struct s_144395960_0;
struct s_144395960_0;
struct s_140ab16f0_34;

extern uint64_t g_146cec4c8;
extern uint64_t g_146cec590;

void sub_144395730(uint64_t a1, struct s_144395740_0 *a2);
void sub_144395740(struct s_144395740_0 *a1);
void sub_144395960(struct s_144395960_0 *a1);
void sub_144395ac0(struct s_144395ac0_0 *a1);
struct class_14659e650 *sub_144395bb0(void);
struct class_14659e650 *sub_144395bc0(void);
struct s_144395c20_0 *sub_144395bd0(void);
void sub_144395c00(uint64_t a1, struct s_144395c20_0 *a2);
void sub_144395c10(uint64_t a1, struct s_144395960_0 *a2);
struct s_144395c20_0 *sub_144395c20(struct s_144395c20_0 *a1);

#ifdef __cplusplus
}
#endif
