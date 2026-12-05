#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416ce570_1 s_1400016d0_33
#define s_1416ce570_2 s_140102410_32
#define s_1416ce460_32 s_140001440_34
#define s_1416ce570_33 s_140127da0_36

struct s_1416ce570_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4156];
    uint64_t f0x1050_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ce570_32) == 4184, "");
#define s_1416ce570_0 class_1464a6520

struct class_1464a6520;
struct s_1400016d0_33;
struct s_140102410_32;

int32_t sub_1416ce570(struct class_1464a6520 *a1, struct s_1416ce570_1 *a2, struct s_1416ce570_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
