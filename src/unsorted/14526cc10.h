#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14526cc10_32 s_1400016d0_33
#define s_14526d230_0 s_1400016d0_33
#define s_14526cc10_34 s_140068c00_37
#define s_14526cc10_33 s_1400019e0_34
#define s_14526cc10_35 s_1400019e0_34

struct s_14526d230_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526d230_33) == 56, "");
#define s_14526d230_32 class_1463e5de0

struct s_1400016d0_33;

extern uint8_t g_1487587a0;
extern uint32_t g_14875881c;
extern uint32_t g_148758864;
extern uint64_t g_148758868;
extern uint64_t g_1487589f0;
extern uint32_t g_14983c400;
extern uint32_t g_14983c410;
extern v128_t g_14983c420;
extern uint8_t g_14983c440[];
extern uint32_t g_14983c444;
extern uint32_t g_14983c448;
extern uint32_t g_14983c44c;
extern uint32_t g_14983c450;
extern uint32_t g_14983c460;

void sub_14526cc10(void);
int32_t sub_14526d230(struct s_14526d230_0 *a1);

#ifdef __cplusplus
}
#endif
