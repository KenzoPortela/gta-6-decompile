#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452ed610_33 s_140073030_34
#define s_1452ed900_0 s_1452ed610_33
#define s_1452ed610_35 s_1401d7580_32
#define s_1452ed900_32 s_1400b7600_39
#define s_1452ed900_33 s_1400b7600_39

struct s_1452ed610_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ed610_32) == 24, "");
struct s_1452ed610_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[49];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ed610_34) == 58, "");
#define s_1452ed610_0 class_1463e5de0

struct class_146501de0;
struct s_140073030_34;

extern uint8_t g_146b4d707;
extern uint8_t g_146b4d708;

void sub_1452ed610(struct class_146501de0 *a1);
int8_t sub_1452ed8c0(void);
int8_t sub_1452ed8f0(void);
int8_t sub_1452ed900(struct s_1452ed900_0 *a1);

#ifdef __cplusplus
}
#endif
