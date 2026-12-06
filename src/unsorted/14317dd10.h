#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14317e040_32 s_140003910_0
#define s_14317dd20_32 s_140014c20_0
#define s_14317dd80_32 s_140014c20_0
#define s_14317dd80_34 s_1400010f0_32
#define s_14317dee0_1 s_140001440_32
#define s_14317df10_32 s_1411b5f20_35
#define s_14317df10_33 s_140003fc0_36
#define s_14317e040_2 s_1407cb700_1

struct s_14317dd80_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317dd80_1) == 160, "");
struct s_14317dd80_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint16_t f0x19_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317dd80_36) == 27, "");
#define s_14317dd80_33 class_146628a10
#define s_14317dd80_35 class_146628a10

struct class_1463cf280;
struct class_146693140;
struct s_14317dd80_1;
struct s_140001440_32;
struct s_1407cb700_1;

extern uint8_t g_146abacb0[];
extern uint8_t g_146abacc0[];

uint64_t class_1463cf280__vf1(void);
int8_t class_1463cf280__vf8(uint64_t a1, struct s_14317dee0_1 *a2);
int8_t sub_14317def0(uint32_t a1);
void sub_14317df10(void *a1, uint32_t a2);
int32_t sub_14317e040(void *a1, uint64_t a2, struct s_14317e040_2 *a3);
struct class_146693140 *sub_14317e0a0(void);
uint64_t class_1463cf3a0__vf1(void);

#ifdef __cplusplus
}
#endif
