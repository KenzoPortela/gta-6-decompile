#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424a3d90_0 s_14005c700_37
#define s_1424a3dc0_0 s_1404bf940_1
#define s_1424a3e00_1 s_141956d60_34
#define s_1424a3e90_1 s_14001a900_38
#define s_1424a3fc0_32 s_1412db420_34
#define s_1424a3fc0_33 s_140026960_0
#define s_1424a3fc0_34 s_140026960_0
#define s_140ea1dd0_0 s_140003340_34
#define s_14151f240_0 s_140003340_34
#define s_1419b3670_0 s_14098c0e0_32

struct s_1424a3bb0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[44];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a3bb0_0) == 112, "");
struct s_1424a3f90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a3f90_0) == 80, "");

struct class_1461f5cb0;
struct class_1461f5d10;
struct class_1461f5d40;
struct class_14659e650;
struct class_1465a1960;
struct s_140003340_34;
struct s_140003340_34;
struct s_14098c0e0_32;
struct s_1424a3bb0_0;
struct s_14005c700_37;
struct s_1404bf940_1;
struct s_141956d60_34;
struct s_14001a900_38;
struct s_1424a3f90_0;

extern uint64_t g_14689aa50;
extern uint64_t g_14689ad00;
extern uint64_t g_14689ae80;
extern uint64_t g_14689afc8;
extern uint64_t g_14689b088;
extern uint64_t g_14689b140;
extern uint64_t g_14689b1f0;

void sub_1424a3ba0(uint64_t a1, struct s_1424a3bb0_0 *a2);
void sub_1424a3bb0(struct s_1424a3bb0_0 *a1);
struct class_14659e650 *sub_1424a3c90(void);
struct class_14659e650 *sub_1424a3ca0(void);
struct s_140ea1dd0_0 *sub_1424a3cb0(void);
struct class_14659e650 *sub_1424a3ce0(void);
struct s_14151f240_0 *sub_1424a3cf0(void);
void sub_1424a3d20(uint64_t a1, struct s_14151f240_0 *a2);
struct class_14659e650 *sub_1424a3d30(void);
struct s_1424a3dc0_0 *sub_1424a3d40(void);
void sub_1424a3d70(uint64_t a1, struct s_1424a3dc0_0 *a2);
void sub_1424a3d80(uint64_t a1, struct s_1424a3d90_0 *a2);
void sub_1424a3d90(struct s_1424a3d90_0 *a1);
struct s_1424a3dc0_0 *sub_1424a3dc0(struct s_1424a3dc0_0 *a1);
struct class_14659e650 *sub_1424a3df0(void);
void sub_1424a3e00(uint64_t a1, struct s_1424a3e00_1 *a2);
struct class_14659e650 *sub_1424a3e50(void);
struct s_1419b3670_0 *sub_1424a3e60(void);
void sub_1424a3e90(uint64_t a1, struct s_1424a3e90_1 *a2);
void sub_1424a3ea0(uint64_t a1, struct class_1461f5d40 *a2);
int8_t class_1461f5ce0__vf1(uint64_t a1, uint32_t a2);
void *sub_1424a3f60(uint64_t a1, void *a2);
void *sub_1424a3f70(uint64_t a1, void *a2);
struct class_1465a1960 *class_1461f5d10__vf4(void);
void sub_1424a3f90(struct s_1424a3f90_0 *a1);

#ifdef __cplusplus
}
#endif
