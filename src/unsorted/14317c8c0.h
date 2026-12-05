#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14317c8c0_1 s_1400016d0_33
#define s_14317c8c0_33 s_141eb3950_3
#define s_14317d110_0 s_14317c8c0_32
#define s_14317c8c0_35 s_140755c60_0
#define s_14317cbc0_32 s_1401148f0_33
#define s_14317cbc0_33 s_1413f0490_35
#define s_14317cbc0_34 s_14001df60_1
#define s_14317cbc0_35 s_14162c280_35
#define s_14317cc70_32 s_1400095e0_32
#define s_14317cc70_33 s_140003340_34
#define s_14317cda0_1 s_140007210_32
#define s_14317cda0_2 s_1412cfa50_32
#define s_14317cda0_32 s_140001440_34
#define s_14317d040_0 s_140080e00_33
#define s_14317d040_1 s_140007210_32
#define s_14317d040_2 s_140007210_32
#define s_14317d110_2 s_140007210_32
#define s_14317d110_3 s_140007210_32
#define s_14317d9a0_32 s_140057970_32

struct s_14317c8c0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317c8c0_32) == 116, "");
struct s_14317c8c0_34 {
    uint8_t _pad_0x0[2000];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317c8c0_34) == 2008, "");
struct s_14317cda0_3 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[252];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317cda0_3) == 284, "");

struct class_1463cf2e0;
struct class_14670d520;
struct s_1400016d0_33;
struct s_140007210_32;
struct s_1412cfa50_32;
struct s_14317cda0_3;
struct s_140080e00_33;
struct s_14317c8c0_32;
struct s_140007210_32;
struct s_140007210_32;

void sub_14317cbc0(void *a1, uint32_t a2);
int32_t sub_14317cc70(void *a1, void *a2);
void sub_14317cda0(void *a1, struct s_14317cda0_1 *a2, struct s_14317cda0_2 *a3, struct s_14317cda0_3 *a4);
void sub_14317d040(struct s_14317d040_0 *a1, struct class_14670d520 *a2, struct class_14670d520 *a3, uint8_t a4, uint64_t a5);
void sub_14317d110(struct s_14317d110_0 *a1, void *a2, struct s_14317d110_2 *a3, struct s_14317d110_3 *a4);
uint64_t sub_14317d9a0(void);

#ifdef __cplusplus
}
#endif
