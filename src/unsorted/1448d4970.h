#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448d4970_32 s_14004a9e0_33
#define s_1448d49d0_32 s_14004a9e0_33
#define s_1448d4a20_32 s_14004a9e0_33
#define s_1448d4ac0_32 s_140001550_32
#define s_1448d4ac0_33 s_140003a10_33
#define s_1448d4ac0_34 s_140003fc0_33
#define s_1448d4b30_32 s_14004a9e0_33
#define s_1448d4b90_32 s_14004a9e0_33

struct s_1448d4ac0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448d4ac0_0) == 44, "");

struct class_14659e650;
struct s_1448d4ac0_0;

extern uint64_t g_146d84170;
extern uint64_t g_146dd9410;
extern uint64_t g_149fe99e0;
extern uint64_t g_149fe99f8;
extern uint64_t g_149fe9a10;
extern uint64_t g_149fe9a18;
extern uint64_t g_149fe9a20;

uint64_t class_14668ca10__vf1_off1(void);
struct class_14659e650 *class_14668ca10__vf2_off1(void);
uint64_t class_14668ca10__vf3_off1(void);
uint64_t class_14668ca10__vf4_off1(void);
struct class_14659e650 *sub_1448d4a70(void);
struct s_1448d4ac0_0 *sub_1448d4a80(void);
void sub_1448d4ab0(uint64_t a1, struct s_1448d4ac0_0 *a2);
struct s_1448d4ac0_0 *sub_1448d4ac0(struct s_1448d4ac0_0 *a1);
uint64_t class_14668c990__vf1(void);
struct class_14659e650 *class_14668c990__vf2(void);
uint64_t class_14668c960__vf1(void);

#ifdef __cplusplus
}
#endif
