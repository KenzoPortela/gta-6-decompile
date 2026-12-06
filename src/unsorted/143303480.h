#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143303480_0 s_142ac2d50_0
#define s_143303480_32 s_1400065c0_32
#define s_143303600_1 s_1401a1250_0
#define s_143303640_1 s_1412db420_34
#define s_1433036b0_1 s_1418a4c20_0
#define s_1433036f0_16 s_141789e60_0
#define s_143303730_1 s_141789e60_0

struct s_143303550_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143303550_0) == 44, "");

struct class_14659e650;
struct s_142ac2d50_0;
struct s_143303550_0;
struct s_1401a1250_0;
struct s_1412db420_34;
struct s_1418a4c20_0;
struct s_141789e60_0;
struct s_141789e60_0;
struct s_1458515b0_0;

extern uint64_t g_146b0c0f8;
extern uint64_t g_146b0c290;
extern uint64_t g_146b0c480;
extern uint64_t g_146b0c620;
extern uint64_t g_146b0c6d8;
extern uint64_t g_146b0c820;
extern uint64_t g_146b0c940;
extern uint64_t g_146b0cab0;

void sub_143303480(struct s_143303480_0 *a1);
void sub_143303550(struct s_143303550_0 *a1);
struct class_14659e650 *sub_1433035f0(void);
void sub_143303600(uint64_t a1, struct s_143303600_1 *a2);
struct class_14659e650 *sub_143303630(void);
void sub_143303640(uint64_t a1, struct s_143303640_1 *a2);
struct class_14659e650 *sub_143303660(void);
struct class_14659e650 *sub_143303670(void);
struct class_14659e650 *sub_143303680(void);
void sub_143303690(uint64_t a1, struct s_1458515b0_0 *a2);
struct class_14659e650 *sub_1433036a0(void);
uint128_t sub_1433036b0(uint128_t a1, struct s_1433036b0_1 *a2);
void sub_1433036d0(uint64_t a1, struct s_143303550_0 *a2);
struct class_14659e650 *sub_1433036e0(void);
struct s_1433036f0_16 *sub_1433036f0(void);
void sub_143303730(uint64_t a1, struct s_143303730_1 *a2);
struct class_14659e650 *sub_143303760(void);
void sub_143303770(uint64_t a1, struct s_143303480_0 *a2);

#ifdef __cplusplus
}
#endif
