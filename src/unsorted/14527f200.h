#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14527f200_32 s_1400016d0_33
#define s_14527f380_0 s_1400016d0_33
#define s_14527f200_33 s_14002cd70_0
#define s_14527f200_34 s_140038650_32
#define s_14527f380_1 s_1400044d0_32
#define s_14527f380_2 s_1400044d0_32

struct s_14527f200_35 {
    uint8_t _pad_0x0[25560];
    uint32_t f0x63d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14527f200_35) == 25564, "");
#define s_14527f200_0 class_1463c2af0

struct class_1463c2af0;
struct s_1400016d0_33;
struct s_1400044d0_32;
struct s_1400044d0_32;

void sub_14527f200(struct class_1463c2af0 *a1, void *a2);
uint128_t sub_14527f380(struct s_14527f380_0 *a1, struct s_14527f380_1 *a2, struct s_14527f380_2 *a3);

#ifdef __cplusplus
}
#endif
