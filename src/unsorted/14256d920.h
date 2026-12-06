#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256d970_0 s_1410644d0_2
#define s_14256d9e0_16 s_14005d3e0_42
#define s_14256da10_1 s_14005d3e0_42

struct s_14256d920_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[100];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256d920_0) == 144, "");

struct class_14659e650;
struct s_14256d920_0;
struct s_1410644d0_2;
struct s_14005d3e0_42;
struct s_14005d3e0_42;

extern uint64_t g_1468b19a8;
extern uint64_t g_1468b1a80;

void sub_14256d920(struct s_14256d920_0 *a1);
void sub_14256d970(struct s_14256d970_0 *a1);
struct class_14659e650 *sub_14256d9d0(void);
struct s_14256d9e0_16 *sub_14256d9e0(void);
uint128_t sub_14256da10(uint128_t a1, struct s_14256da10_1 *a2);
struct class_14659e650 *sub_14256da30(void);
void *sub_14256da40(void);
void sub_14256da70(uint64_t a1, struct s_14256d970_0 *a2);

#ifdef __cplusplus
}
#endif
