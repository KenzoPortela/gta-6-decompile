#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14131de70_32 s_140013e80_0
#define s_14131de70_0 s_140001440_32
#define s_14131de70_1 s_140040120_33
#define s_14131de70_35 s_1400947e0_0
#define s_14131de70_36 s_140014250_35
#define s_14131de70_37 s_140006c10_32
#define s_14131de70_38 s_140001440_32
#define s_14131de70_40 s_140007210_32
#define s_14131de70_41 s_14003d350_38
#define s_14131de70_42 s_1400019e0_34
#define s_14131de70_43 s_140231120_60
#define s_14131de70_44 s_140003730_35
#define s_14131de70_45 s_140001440_32

struct s_14131de70_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131de70_33) == 20, "");
struct s_14131de70_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131de70_34) == 24, "");
struct s_14131de70_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131de70_39) == 24, "");

struct s_140001440_32;
struct s_140040120_33;

extern uint64_t g_149e48a80;

void sub_14131de70(struct s_14131de70_0 *a1, struct s_14131de70_1 *a2);

#ifdef __cplusplus
}
#endif
