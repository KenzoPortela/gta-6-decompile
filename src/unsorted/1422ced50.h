#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422cee80_0 s_1422cede0_32

struct s_1422cede0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[70];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[10];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[2732];
    uint8_t f0xb2b_8;
    uint8_t f0xb2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422cede0_32) == 2861, "");

struct class_14619cb90;
struct s_1422cede0_32;

extern uint32_t g_1468502f0;

int8_t class_14619cb90__vf1(uint64_t a1, void *a2);
void *class_14619cb90__vf2(uint64_t a1, void *a2);
int32_t sub_1422cede0(uint8_t a1);
int8_t sub_1422cee40(int32_t a1, int32_t a2, uint32_t a3);
int32_t sub_1422cee80(struct s_1422cee80_0 *a1);
void sub_1422ceeb0(void *a1);

#ifdef __cplusplus
}
#endif
