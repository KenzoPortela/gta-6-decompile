#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142927aa0_34 s_140001830_35
#define s_142927b40_34 s_140014c60_34
#define s_142927b40_36 s_140014c60_34
#define s_142927b40_37 s_140001830_35
#define s_142927c30_34 s_140014c60_34
#define s_142927c30_36 s_140014c60_34
#define s_142927c30_37 s_140001830_35
#define s_142927d20_34 s_140014c60_34
#define s_142927d20_36 s_140014c60_34
#define s_142927d20_37 s_140001830_35

struct s_142927aa0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142927aa0_32) == 40, "");
struct s_142927aa0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142927aa0_33) == 41, "");
struct s_142927b40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142927b40_32) == 32, "");
struct s_142927b40_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142927b40_33) == 41, "");
struct s_142927b40_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142927b40_35) == 24, "");
struct s_142927c30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142927c30_32) == 32, "");
struct s_142927c30_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142927c30_33) == 41, "");
struct s_142927c30_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142927c30_35) == 24, "");
struct s_142927d20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142927d20_32) == 32, "");
struct s_142927d20_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142927d20_33) == 41, "");
struct s_142927d20_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142927d20_35) == 24, "");

extern uint64_t g_147bb4940;
extern uint64_t g_147bb4948;
extern uint8_t g_147bb4bf8[];
extern uint64_t g_147bb4c00;
extern uint8_t g_147bb4c20[];
extern uint64_t g_147bb4c28;
extern uint8_t g_147bb4c48[];
extern uint64_t g_147bb4c50;

void sub_142927aa0(void);
void sub_142927b40(void);
void sub_142927c30(void);
void sub_142927d20(void);
uint64_t sub_142927e10(void);

#ifdef __cplusplus
}
#endif
