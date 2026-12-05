#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212af10_32 s_14001de10_33
#define s_14212af10_33 s_14053e3d0_0
#define s_14212af10_34 s_14001bfc0_32
#define s_14212af10_35 s_140b97d60_41

struct s_14212af10_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212af10_1) == 15160, "");
#define s_14212af10_0 class_146698980

struct class_146698980;
struct class_146699460;

float sub_14212af10(struct class_146698980 *a1, struct class_146699460 *a2);

#ifdef __cplusplus
}
#endif
