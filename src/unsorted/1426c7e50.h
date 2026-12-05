#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426c8070_1 s_1400016d0_33
#define s_1426c7ec0_2 s_140886cc0_0
#define s_1426c7ec0_32 s_14003d350_38
#define s_1426c7ec0_33 s_1400019e0_34
#define s_1426c7ec0_34 s_140001440_34
#define s_1426c8070_33 s_14018d860_34
#define s_1426c8070_34 s_140080b90_33
#define s_1426c8210_32 s_1400535c0_34

struct s_1426c7ec0_1 {
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[88];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[56];
    uint8_t f0x16c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426c7ec0_1) == 365, "");
struct s_1426c8070_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426c8070_32) == 16, "");

struct class_14628c540;
struct class_1463b7370;
struct s_140886cc0_0;
struct s_1400016d0_33;

extern uint32_t g_1477b57ac;
extern uint32_t g_1477b57b4;
extern uint32_t g_1477b57c8;
extern uint32_t g_1477b57cc;

int8_t class_14628c540__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4);
uint128_t class_14628c540__vf116(void);
uint64_t class_14628c540__vf147(void);
int8_t sub_1426c8210(void *a1);
int8_t sub_1426c8280(struct class_14628c540 *a1);

#ifdef __cplusplus
}
#endif
