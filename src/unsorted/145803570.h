#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145803570_35 s_1402bd670_32
#define s_145803570_33 s_140007de0_32
#define s_145803570_34 s_140adf960_34

struct s_145803570_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145803570_1) == 24, "");
struct s_145803570_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145803570_32) == 544, "");

struct s_145803570_1;

uint64_t sub_145803570(uint64_t a1, struct s_145803570_1 *a2, uint64_t a3, uint64_t a4);
void sub_1458035e0(void *a1);
void sub_1458035f0(void *a1);

#ifdef __cplusplus
}
#endif
