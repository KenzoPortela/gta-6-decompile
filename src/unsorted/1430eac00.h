#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430eb020_0 s_141db8750_32
#define s_1430eb050_0 s_141db8750_32
#define s_1430eac00_32 s_1416ae6c0_32
#define s_1430eac00_33 s_140070840_0
#define s_1430eaeb0_32 s_140003fc0_0
#define s_1430eb050_32 s_1430eab60_32
#define s_1430eb170_1 s_1430eab60_32
#define s_1430eb310_1 s_140070840_0

struct s_1430eac00_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430eac00_0) == 64, "");
struct s_1430eaeb0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430eaeb0_0) == 16, "");

struct class_14659e650;
struct s_1430eac00_0;
struct s_1430eaeb0_0;
struct s_141db8750_32;
struct s_141db8750_32;
struct s_1430eab60_32;
struct s_140070840_0;

extern uint64_t g_146ab5bb8;
extern uint64_t g_146ab5fa8;
extern uint64_t g_146ab6218;
extern uint64_t g_146ab62c8;
extern uint64_t g_146ab63a8;
extern uint64_t g_146ab6498;

void sub_1430eac00(struct s_1430eac00_0 *a1);
void sub_1430eaeb0(struct s_1430eaeb0_0 *a1);
struct s_1430eb020_0 *sub_1430eb020(struct s_1430eb020_0 *a1);
void sub_1430eb050(struct s_1430eb050_0 *a1);
struct class_14659e650 *sub_1430eb120(void);
void *sub_1430eb130(void);
void sub_1430eb160(uint64_t a1, void *a2);
void sub_1430eb170(uint64_t a1, struct s_1430eb170_1 *a2);
void *sub_1430eb1d0(void *a1);
struct class_14659e650 *sub_1430eb200(void);
void *sub_1430eb210(void);
uint128_t sub_1430eb250(uint128_t a1, void *a2);
void sub_1430eb270(uint64_t a1, struct s_1430eac00_0 *a2);
struct class_14659e650 *sub_1430eb280(void);
uint64_t sub_1430eb290(void);
struct class_14659e650 *sub_1430eb2a0(void);
struct class_14659e650 *sub_1430eb2b0(void);
void *sub_1430eb2c0(void);
struct class_14659e650 *sub_1430eb300(void);
void sub_1430eb310(uint64_t a1, struct s_1430eb310_1 *a2);

#ifdef __cplusplus
}
#endif
