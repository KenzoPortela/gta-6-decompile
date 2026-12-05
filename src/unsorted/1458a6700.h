#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a6700_32 s_140001550_32
#define s_1458a6700_33 s_140003a10_33
#define s_1458a6700_34 s_140003fc0_33
#define s_1458a6930_0 s_14003aff0_32

struct s_1458a6880_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint8_t f0x46_8;
    uint8_t _pad_0x47[393];
    uint32_t f0x1d0_32;
    uint64_t f0x1d4_64;
    uint64_t f0x1dc_64;
    uint16_t f0x1e4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a6880_0) == 486, "");

struct s_1458a6880_0;
struct s_14003aff0_32;

extern uint8_t g_14aa4bde0[];
extern uint8_t g_14aa4bfd0[];
extern uint8_t g_14aa4c1c0[];
extern uint8_t g_14aa4c3b0[];
extern uint8_t g_14aa4c5a0[];
extern uint8_t g_14aa4c790[];
extern uint8_t g_14aa4c980[];
extern uint8_t g_14aa4cbe0[];
extern uint8_t g_14aa4cc40[];
extern uint8_t g_14aa4cca0[];
extern uint8_t g_14aa4cd00[];
extern uint8_t g_14aa4cd60[];
extern uint8_t g_14aa4cdc0[];
extern uint8_t g_14aa4ce20[];
extern uint8_t g_14aa4ce80[];
extern uint8_t g_14aa4cee0[];
extern uint8_t g_14aa4cf40[];
extern uint8_t g_14aa4cfa0[];
extern uint8_t g_14aa4d000[];
extern uint8_t g_14aa4d060[];
extern uint8_t g_14aa4d0c0[];
extern uint8_t g_14aa4d120[];

void sub_1458a6700(void);
struct s_1458a6880_0 *sub_1458a6880(struct s_1458a6880_0 *a1);
struct s_1458a6930_0 *sub_1458a6930(struct s_1458a6930_0 *a1);

#ifdef __cplusplus
}
#endif
