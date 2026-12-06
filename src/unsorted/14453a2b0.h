#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14453a3c0_39 s_1400b2010_0
#define s_14453a2b0_33 s_14018e5b0_0
#define s_14453a3c0_0 s_14018e5b0_0
#define s_14453a2b0_0 s_1400f9050_37
#define s_14453a2b0_32 s_140001440_34
#define s_14453a3c0_33 s_140050480_35
#define s_14453a3c0_35 s_1405dc200_32
#define s_14453a3c0_36 s_1401bd830_32
#define s_14453a3c0_37 s_140001550_33
#define s_14453a3c0_38 s_140051d40_34
#define s_14453a3c0_40 s_140244da0_34

struct s_14453a3c0_34 {
    uint8_t _pad_0x0[14400];
    uint64_t f0x3840_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453a3c0_34) == 14408, "");
#define s_14453a3c0_32 class_1465fb480

struct s_1400f9050_37;
struct s_14018e5b0_0;

uint64_t sub_14453a2b0(struct s_14453a2b0_0 *a1);
void sub_14453a3c0(struct s_14453a3c0_0 *a1);

#ifdef __cplusplus
}
#endif
