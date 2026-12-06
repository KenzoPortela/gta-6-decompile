#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145beccf0_0 s_142bfff90_0
#define s_145beccf0_1 s_140026960_0
#define s_145beccf0_32 s_140001550_32
#define s_145beccf0_33 s_140001550_33
#define s_145beccf0_35 s_140003a10_33
#define s_145becec0_33 s_14003afa0_32
#define s_142bfff90_0 s_140001830_35

struct s_145beccf0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145beccf0_34) == 56, "");
#define s_145becec0_32 class_146628a10

struct s_140001830_35;
struct s_140026960_0;

extern uint64_t g_147c1eff8;
extern uint64_t g_147c1f000;
extern uint32_t g_147c1f008;
extern uint32_t g_147c1f014;
extern uint32_t g_147c1f018;

void sub_145becc90(uint32_t a1);
void sub_145becce0(void);
uint64_t sub_145beccf0(struct s_145beccf0_0 *a1, struct s_145beccf0_1 *a2);
void sub_145bece60(uint32_t a1);
void sub_145becec0(void);

#ifdef __cplusplus
}
#endif
