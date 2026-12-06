#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9eb10_0 s_142396210_0
#define s_142d9eb50_0 s_140bb2440_32
#define s_142d9ef50_32 s_1400535c0_34
#define s_142d9efc0_0 s_14016a970_34

struct s_142d9ec10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[312];
    uint64_t f0x148_64;
    uint16_t f0x150_16;
    uint16_t f0x152_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9ec10_0) == 340, "");
struct s_142d9ee60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[312];
    uint64_t f0x148_64;
    uint16_t f0x150_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9ee60_0) == 338, "");
struct s_142d9eee0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[380];
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9eee0_0) == 397, "");
struct s_142d9ef50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[528];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9ef50_0) == 552, "");

struct s_142396210_0;
struct s_140bb2440_32;
struct s_142d9ec10_0;
struct s_142d9ee60_0;
struct s_142d9eee0_0;
struct s_142d9ef50_0;
struct s_14016a970_34;

extern uint8_t g_146a1f968;

int8_t sub_142d9eae0(uint32_t a1);
void sub_142d9eb10(struct s_142d9eb10_0 *a1, uint32_t a2);
void sub_142d9eb50(struct s_142d9eb50_0 *a1, uint32_t a2);
uint64_t sub_142d9eb90(uint64_t a1, uint8_t a2);
void sub_142d9ebd0(uint64_t a1, uint8_t a2);
void sub_142d9ec10(struct s_142d9ec10_0 *a1, uint32_t a2);
void sub_142d9ee60(struct s_142d9ee60_0 *a1, uint32_t a2);
void sub_142d9eee0(struct s_142d9eee0_0 *a1, uint8_t a2);
void sub_142d9ef50(struct s_142d9ef50_0 *a1, uint32_t a2);
int32_t sub_142d9efc0(struct s_142d9efc0_0 *a1);
int8_t sub_142d9eff0(uint32_t a1);
void sub_142d9f030(uint8_t a1);

#ifdef __cplusplus
}
#endif
