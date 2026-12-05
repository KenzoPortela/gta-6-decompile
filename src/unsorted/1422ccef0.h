#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422ccff0_32 s_1400016d0_33
#define s_1422cd490_1 s_1400016d0_33
#define s_1422cd790_1 s_14052fd40_0
#define s_1422ccf50_1 s_141d578c0_1
#define s_1422ccff0_33 s_140676570_33
#define s_1422cd290_16 s_14020fcb0_36
#define s_1422cd290_32 s_14020fcb0_36
#define s_1422cd490_32 s_1402a2610_37
#define s_1422cd490_34 s_14096d100_52
#define s_1405949f0_0 s_14052fd40_0
#define s_141517f60_0 s_140787a70_0

struct s_1422cd340_32 {
    uint8_t _pad_0x0[1106];
    uint8_t f0x452_8;
    uint8_t _pad_0x453[1];
    uint32_t f0x454_32;
    uint32_t f0x458_32;
    uint32_t f0x45c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422cd340_32) == 1120, "");
struct s_1422cd490_33 {
    uint8_t _pad_0x0[1120];
    uint8_t f0x460_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422cd490_33) == 1121, "");
#define s_1422cd340_0 class_14619cf10
#define s_1422cd490_0 class_14619cf10
#define s_1422cd6a0_0 class_14619cf10

struct class_14619cf10;
struct s_14052fd40_0;
struct s_14052fd40_0;
struct s_140787a70_0;
struct s_141d578c0_1;
struct s_14020fcb0_36;
struct s_1400016d0_33;
struct s_14052fd40_0;

extern uint32_t g_146850df0;

int8_t class_14619cf10__vf3(uint64_t a1, void *a2);
void *class_14619cf10__vf4(uint64_t a1, void *a2);
uint128_t sub_1422cd430(struct s_1405949f0_0 *a1, uint64_t a2, void *a3, uint128_t a4);
void sub_1422cd720(void *a1, uint32_t a2, uint32_t a3);
void sub_1422cd730(void *a1, uint32_t a2, uint32_t a3);
int8_t sub_1422cd750(void *a1, uint32_t a2, struct s_141517f60_0 *a3, uint32_t a4);
void sub_1422cd780(void *a1, uint32_t a2, struct s_141517f60_0 *a3, uint32_t a4);
void sub_1422cd790(struct class_14619cf10 *a1, struct s_1422cd790_1 *a2, struct s_14052fd40_0 *a3, uint32_t a4);
void sub_1422cd810(void *a1);

#ifdef __cplusplus
}
#endif
