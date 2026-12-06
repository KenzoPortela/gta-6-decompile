#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428c3780_0 s_141b764c0_0
#define s_1428c3200_0 s_1400b24c0_32
#define s_1428c3670_34 s_140014c60_34
#define s_1428c3670_36 s_140014c60_34
#define s_1428c3670_37 s_140001830_35

struct s_1428c34c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c34c0_32) == 40, "");
struct s_1428c3670_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c3670_32) == 32, "");
struct s_1428c3670_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c3670_33) == 41, "");
struct s_1428c3670_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c3670_35) == 24, "");

struct s_1400b24c0_32;
struct s_141b764c0_0;

extern uint64_t g_1478f5e98;
extern uint8_t g_1478f5ea0[];
extern uint64_t g_1478f5ea8;
extern uint32_t g_1479f70c0;
extern uint8_t g_1479fa018[];
extern uint64_t g_1479fa020;

struct s_1428c3200_0 *sub_1428c3200(struct s_1428c3200_0 *a1, uint64_t a2, uint32_t a3);
void sub_1428c3230(void);
void sub_1428c3370(void);
void sub_1428c3380(void);
void sub_1428c33e0(void);
uint64_t sub_1428c3480(void);
uint64_t sub_1428c3490(void);
int32_t sub_1428c34a0(void);
int32_t sub_1428c34c0(void);
void sub_1428c3560(void);
uint64_t sub_1428c3580(void);
uint64_t sub_1428c3590(void);
uint64_t sub_1428c35a0(void);
uint64_t sub_1428c35c0(void);
uint64_t sub_1428c35e0(void);
uint64_t sub_1428c3600(void);
uint64_t sub_1428c3620(void);
void sub_1428c3670(void);
void sub_1428c3760(void);
uint64_t sub_1428c3780(struct s_1428c3780_0 *a1);

#ifdef __cplusplus
}
#endif
