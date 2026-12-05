#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412a8820_1 s_1400016d0_33
#define s_1412a8820_32 s_1401f16c0_32
#define s_1412a8910_0 s_1401f16c0_32
#define s_1412a8ac0_32 s_1401f16c0_32
#define s_1412a8820_33 s_1401f16c0_34
#define s_1412a8910_33 s_1412a8910_32
#define s_1412a89e0_32 s_140769570_32
#define s_1412a89e0_33 s_140003340_40
#define s_1412a89e0_34 s_140384c90_32
#define s_1412a89e0_36 s_1402f3050_36
#define s_1412a8ac0_33 s_140003340_40
#define s_1412a8ac0_34 s_140003340_40
#define s_1412a8ac0_35 s_140384c90_32
#define s_1412a8ac0_37 s_1401004e0_37

struct s_1412a8910_32 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[591];
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a8910_32) == 660, "");
struct s_1412a89e0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[228];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a89e0_35) == 253, "");
struct s_1412a8ac0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[228];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a8ac0_36) == 253, "");

struct s_1400016d0_33;
struct s_1401f16c0_32;

void sub_1412a8820(void *a1, struct s_1412a8820_1 *a2, uint64_t a3, uint32_t a4);
int32_t sub_1412a8910(struct s_1412a8910_0 *a1, uint8_t a2, uint8_t a3);
int32_t sub_1412a89e0(uint32_t a1, uint32_t a2);
int32_t sub_1412a8ac0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
