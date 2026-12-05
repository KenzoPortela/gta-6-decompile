#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b5100_0 s_140107cf0_0
#define s_1456b5370_32 s_1455d3fc0_2

struct s_1456b5120_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b5120_32) == 26, "");
struct s_1456b5120_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b5120_33) == 48, "");

struct class_1463df5c0;
struct s_140107cf0_0;

extern uint64_t g_146bcea98;
extern uint8_t g_14908f048[];
extern uint32_t g_14908f04c;
extern uint8_t g_14908f050[];
extern uint32_t g_14908f054;
extern v128_t g_14908f078;
extern uint32_t g_14908f088;
extern uint32_t g_14908f6ec;

void sub_1456b50a0(void *a1);
void sub_1456b5100(struct s_1456b5100_0 *a1);
void sub_1456b5120(void);
uint128_t sub_1456b5330(void *a1, void *a2);
uint128_t sub_1456b5340(void *a1, void *a2);
void sub_1456b5350(void *a1, void *a2, uint32_t a3);
uint64_t sub_1456b5370(void);
void sub_1456b53d0(void);
void *sub_1456b53f0(void);

#ifdef __cplusplus
}
#endif
