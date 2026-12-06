#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14558c120_2 s_140104bc0_38
#define s_14558c120_1 s_1401936f0_32
#define s_14558c120_32 s_1401936f0_33
#define s_14558c120_33 s_140003340_34
#define s_14558c120_34 s_140049ac0_32
#define s_14558c120_36 s_1401a3360_32

struct s_14558c120_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[88];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558c120_35) == 108, "");
#define s_14558c120_0 class_14653e240

struct class_146545240;
struct s_1401936f0_32;
struct s_140104bc0_38;

void sub_14558c120(struct class_146545240 *a1, struct s_14558c120_1 *a2, struct s_14558c120_2 *a3);

#ifdef __cplusplus
}
#endif
