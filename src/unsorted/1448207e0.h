#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448207f0_1 s_144819070_2
#define s_144820cf0_33 s_14007c4d0_32
#define s_144820cf0_34 s_1400247d0_1
#define s_1448217b0_2 s_14001b020_1
#define s_1448217b0_3 s_14001b020_1
#define s_144821970_1 s_140003fc0_0
#define s_14481ae30_0 s_14002cb00_35

struct s_1448207f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448207f0_32) == 20, "");
struct s_144820cf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144820cf0_32) == 32, "");
#define s_144820c20_0 class_14667fe50
#define s_144821bf0_1 class_14667fe50

struct class_14667fe50;
struct s_14002cb00_35;
struct s_144819070_2;
struct s_14001b020_1;
struct s_14001b020_1;
struct s_140003fc0_0;

extern const uint8_t g_14667fe50[];
extern uint8_t g_149e4fc20[];

void sub_1448207e0(struct class_14667fe50 *a1, struct s_1448207f0_1 *a2);
void sub_144820c20(struct class_14667fe50 *a1, uint8_t a2);
uint64_t class_14667fe50__vf1(void);

#ifdef __cplusplus
}
#endif
