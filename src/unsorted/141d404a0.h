#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d404a0_32 s_1400016d0_33
#define s_141d405a0_0 s_1400016d0_33
#define s_141d405a0_34 s_1400b3550_1
#define s_141d404a0_33 s_140001440_34
#define s_141d404a0_34 s_140082570_33
#define s_141d405a0_33 s_14003d350_38
#define s_141d405a0_35 s_140001440_34
#define s_141d405a0_36 s_1400019e0_34
#define s_141d405a0_37 s_14003d350_38
#define s_141d405a0_38 s_1400019e0_34
#define s_141d405a0_39 s_1400019e0_34
#define s_141d405a0_40 s_1400019e0_34

struct s_141d405a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1620];
    uint32_t f0x664_32;
    uint8_t _pad_0x668[44];
    uint32_t f0x694_32;
    uint8_t _pad_0x698[4];
    uint32_t f0x69c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d405a0_32) == 1696, "");
#define s_141d404a0_0 class_146344b20

struct class_146344b20;
struct s_1400016d0_33;

extern uint32_t g_14a94b55c;

void sub_141d404a0(struct class_146344b20 *a1);
void sub_141d405a0(struct s_141d405a0_0 *a1);

#ifdef __cplusplus
}
#endif
