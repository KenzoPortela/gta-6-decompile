#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6f580_0 s_140003340_34

struct s_141b6f3a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6f3a0_0) == 28, "");
struct s_141b6f450_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[6148];
    uint32_t f0x1820_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6f450_32) == 6180, "");

struct s_141b6f3a0_0;
struct s_140003340_34;

extern uint8_t g_146843008[];
extern uint8_t g_147134028[];
extern uint8_t g_147134034[];
extern uint8_t g_147134048[];
extern uint8_t g_147efff30[];
extern uint8_t g_147efff38[];
extern uint64_t g_147efff40;
extern uint8_t g_147efff88[];
extern uint8_t g_147efff98[];
extern uint32_t g_147f004b0;
extern uint64_t g_147f004f0;

void sub_141b6f320(void);
uint64_t sub_141b6f3a0(struct s_141b6f3a0_0 *a1);
int8_t sub_141b6f400(uint32_t a1);
int8_t sub_141b6f430(uint32_t a1);
void sub_141b6f440(uint32_t a1);
__regs_t sub_141b6f450(void);
void sub_141b6f580(struct s_141b6f580_0 *a1);
__regs_t sub_141b6f590(void);
void sub_141b6f5d0(void *a1, uint32_t a2);
uint64_t sub_141b6f610(void);
__regs_t sub_141b6f670(void);
__regs_t sub_141b6f700(void);

#ifdef __cplusplus
}
#endif
