#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14322bf00_32 s_14000bb80_34
#define s_14322bf00_33 s_1400dd220_37
#define s_14322bf00_34 s_140001830_35
#define s_14322bf00_35 s_140068c00_35
#define s_14322bf00_36 s_14000bb80_34
#define s_14322bf00_37 s_14000bb80_34
#define s_14322bf00_38 s_140001830_35
#define s_14322cb40_2 s_1401a1ca0_37

struct s_14322cb40_1 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[2874];
    uint16_t f0x3580_16;
    uint8_t f0x3582_8;
    uint8_t _pad_0x3583[1];
    uint16_t f0x3584_16;
    uint8_t f0x3586_8;
    uint8_t _pad_0x3587[1];
    uint16_t f0x3588_16;
    uint8_t f0x358a_8;
    uint8_t _pad_0x358b[1];
    uint16_t f0x358c_16;
    uint8_t f0x358e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14322cb40_1) == 13711, "");
#define s_14322bd60_0 class_1463d9e10
#define s_14322bf00_0 class_1463d9e10
#define s_14322c740_0 class_1463d9e10
#define s_14322cb40_0 class_1463d9e10

struct class_1463d9e10;
struct s_14322cb40_1;
struct s_1401a1ca0_37;

extern uint32_t g_14a9d6098;

void sub_14322bd30(struct class_1463d9e10 *a1);
int8_t sub_14322bd60(struct class_1463d9e10 *a1);
int32_t sub_14322bf00(struct class_1463d9e10 *a1, void *a2, void *a3);
void sub_14322c740(struct class_1463d9e10 *a1, struct s_14322cb40_1 *a2);
void sub_14322cb40(struct class_1463d9e10 *a1, struct s_14322cb40_1 *a2, struct s_14322cb40_2 *a3);

#ifdef __cplusplus
}
#endif
