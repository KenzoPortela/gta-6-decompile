#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145362350_0 s_140901a10_0
#define s_145362350_32 s_1416b5d50_34
#define s_145362350_34 s_144fc2d90_34
#define s_140901a10_0 s_140003fc0_0

struct s_145362350_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145362350_1) == 40, "");
#define s_145362350_33 class_1465e87d0

struct class_1465ec2c0;
struct s_140003fc0_0;
struct s_145362350_1;

uint64_t sub_145362350(struct s_145362350_0 *a1, struct s_145362350_1 *a2);

#ifdef __cplusplus
}
#endif
