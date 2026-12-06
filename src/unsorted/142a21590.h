#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd9d80_16 s_1401ebae0_34

struct s_142a215a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a215a0_0) == 80, "");
struct s_142a216f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a216f0_0) == 16, "");

struct class_14659e650;
struct s_142a215a0_0;
struct s_142a216f0_0;
struct s_1401ebae0_34;

extern uint64_t g_1469771d0;
extern uint64_t g_146977470;
extern uint64_t g_1469774a0;

void sub_142a21590(uint64_t a1, struct s_142a215a0_0 *a2);
void sub_142a215a0(struct s_142a215a0_0 *a1);
struct s_144fd9d80_16 *sub_142a216f0(struct s_142a216f0_0 *a1);
struct class_14659e650 *sub_142a21790(void);
struct class_14659e650 *sub_142a217a0(void);
struct class_14659e650 *sub_142a217b0(void);
uint64_t sub_142a217c0(uint64_t a1, struct s_142a216f0_0 *a2);

#ifdef __cplusplus
}
#endif
