#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bea310_0 s_14170ed20_0
#define s_142bea3e0_0 s_14170ed80_0
#define s_142be8a60_0 s_141e0b8c0_34
#define s_142bea2a0_0 s_141934c30_32
#define s_1406fdad0_0 s_1403f2890_34

struct s_142bea430_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bea430_0) == 76, "");
struct s_142bea480_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bea480_0) == 84, "");

struct class_14659e650;
struct s_1403f2890_34;
struct s_140ef4420_0;
struct s_141e0b8c0_34;
struct s_141934c30_32;
struct s_14170ed20_0;
struct s_14170ed80_0;
struct s_142bea430_0;
struct s_142bea480_0;
struct s_1458ae790_0;

extern uint64_t g_1469cb238;
extern uint64_t g_1469cb530;
extern uint64_t g_1469cb638;
extern uint64_t g_1469cb8b8;

void sub_142be8a60(struct s_142be8a60_0 *a1);
void sub_142bea2a0(struct s_142bea2a0_0 *a1);
void sub_142bea310(struct s_142bea310_0 *a1);
void sub_142bea3e0(struct s_142bea3e0_0 *a1);
void sub_142bea430(struct s_142bea430_0 *a1);
void sub_142bea480(struct s_142bea480_0 *a1);
struct class_14659e650 *sub_142bea510(void);
struct s_1458ae790_0 *sub_142bea520(void);
void sub_142bea550(uint64_t a1, struct s_142bea430_0 *a2);
struct class_14659e650 *sub_142bea560(void);
struct class_14659e650 *sub_142bea570(void);
void sub_142bea580(uint64_t a1, struct s_140ef4420_0 *a2);
void sub_142bea590(uint64_t a1, struct s_142bea2a0_0 *a2);
struct class_14659e650 *sub_142bea5a0(void);
void sub_142bea5b0(uint64_t a1, struct s_1406fdad0_0 *a2);
void sub_142bea5c0(uint64_t a1, struct s_142bea480_0 *a2);

#ifdef __cplusplus
}
#endif
