#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144544dd0_32 s_144544d70_32
#define s_144544dd0_33 s_140a2f140_36
#define s_144544dd0_35 s_140001440_32
#define s_144544dd0_36 s_1412afad0_34

struct s_144544d70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144544d70_32) == 24, "");
#define s_144544dd0_34 class_1465fb480
#define s_144544dd0_0 class_14662c930

struct class_14662c930;

void *class_14662c930__vf7(uint64_t a1, void *a2);
uint64_t class_14662c930__vf8(void);
void sub_144544dd0(struct class_14662c930 *a1);

#ifdef __cplusplus
}
#endif
