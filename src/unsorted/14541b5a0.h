#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14541b5a0_0 s_1400016d0_33
#define s_14541b5a0_1 s_14047f840_33
#define s_14541b5a0_2 s_140920dd0_0
#define s_14541de30_1 s_140920dd0_0
#define s_14541e090_2 s_140920dd0_0
#define s_14541b5a0_32 s_140168500_37
#define s_14541b5a0_33 s_14002e160_33
#define s_14541b5a0_34 s_140168500_37
#define s_14541de30_0 s_140050480_35
#define s_14541e090_1 s_140280e60_32

struct s_14541b5a0_35 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[2];
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14541b5a0_35) == 44, "");
struct s_14541b5a0_36 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14541b5a0_36) == 44, "");

struct s_1400016d0_33;
struct s_14047f840_33;
struct s_140920dd0_0;
struct s_140050480_35;
struct s_140920dd0_0;
struct s_140280e60_32;
struct s_140920dd0_0;

extern const uint8_t g_14641cdc8[];
extern uint32_t g_14a94fa80;
extern uint8_t g_14a94fab0[];
extern uint32_t g_14a94fad4;
extern uint32_t g_14a94fad8;
extern uint32_t g_14a94fadc;
extern uint32_t g_14a94fae4;
extern uint32_t g_14a94fc70;

uint64_t sub_14541b5a0(struct s_14541b5a0_0 *a1, struct s_14541b5a0_1 *a2, struct s_14541b5a0_2 *a3, uint64_t a4);
int8_t sub_14541de30(struct s_14541de30_0 *a1, struct s_14541de30_1 *a2, int32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9);
uint64_t sub_14541e090(void *a1, struct s_14541e090_1 *a2, struct s_14541e090_2 *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
