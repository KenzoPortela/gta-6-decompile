#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422bba40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bba40_0) == 16, "");
struct s_1422bba40_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bba40_1) == 19, "");

struct s_1422bba40_0;
struct s_1422bba40_1;

extern uint32_t g_146855868;

int8_t class_1461a2f00__vf3(uint64_t a1, void *a2);
void *class_1461a2f00__vf4(uint64_t a1, void *a2);
int32_t class_14630f060__vf6(void);
uint64_t sub_1422bba40(struct s_1422bba40_0 *a1, struct s_1422bba40_1 *a2, uint32_t a3, uint8_t a4);
void sub_1422bbab0(void *a1);

#ifdef __cplusplus
}
#endif
