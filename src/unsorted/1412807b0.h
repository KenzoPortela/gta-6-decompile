#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412807b0_33 s_140325270_32
#define s_1412807b0_38 s_140325270_32
#define s_1412807b0_0 s_140f81190_0
#define s_1412807b0_2 s_140026960_0
#define s_1412807b0_32 s_140001550_32
#define s_1412807b0_34 s_140003a10_33
#define s_1412807b0_35 s_140003fc0_33
#define s_1412807b0_36 s_1400ea7f0_35
#define s_1412807b0_37 s_1400065c0_32

struct s_1412807b0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412807b0_1) == 24, "");

struct s_140f81190_0;
struct s_1412807b0_1;
struct s_140026960_0;

extern uint64_t g_148fc7240;

void sub_1412807b0(struct s_1412807b0_0 *a1, struct s_1412807b0_1 *a2, struct s_1412807b0_2 *a3, int32_t a4);

#ifdef __cplusplus
}
#endif
