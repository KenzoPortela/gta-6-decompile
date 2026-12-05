#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d81d60_34 s_1400016d0_33
#define s_141d81d60_32 s_140001550_32
#define s_141d81d60_33 s_140001440_34
#define s_141d81d60_35 s_140080cb0_32
#define s_141d81d60_37 s_140003a10_33
#define s_141d81d60_38 s_140003fc0_33
#define s_141d81d60_39 s_140005030_32
#define s_141d81d60_40 s_140005030_32
#define s_141d81d60_41 s_140026270_2
#define s_141d81d60_42 s_140005030_32
#define s_141d81d60_43 s_140005030_32

struct s_141d81d60_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[56];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d81d60_1) == 69, "");
#define s_141d81d60_36 class_1463e5de0

struct s_141d81d60_1;

extern uint64_t g_14ab566b0;

int8_t sub_141d81d60(void *a1, struct s_141d81d60_1 *a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
