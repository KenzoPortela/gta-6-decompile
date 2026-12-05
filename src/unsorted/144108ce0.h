#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144108ce0_32 s_14011baf0_0
#define s_144108ee0_32 s_14011baf0_0
#define s_144108ce0_34 s_144105530_34
#define s_144108ce0_33 s_144105530_33
#define s_144108ea0_33 s_140007210_32
#define s_144108ee0_33 s_1440fc390_33

struct s_144108ce0_35 {
    uint8_t _pad_0x0[255];
    uint8_t f0xff_8;
    uint8_t _pad_0x100[143];
    uint8_t f0x18f_8;
    uint8_t _pad_0x190[179];
    uint8_t f0x243_8;
    uint8_t _pad_0x244[35];
    uint8_t f0x267_8;
    uint8_t _pad_0x268[575];
    uint8_t f0x4a7_8;
    uint8_t _pad_0x4a8[35];
    uint8_t f0x4cb_8;
    uint8_t _pad_0x4cc[71];
    uint8_t f0x513_8;
    uint8_t _pad_0x514[287];
    uint8_t f0x633_8;
    uint8_t _pad_0x634[107];
    uint8_t f0x69f_8;
    uint8_t _pad_0x6a0[143];
    uint8_t f0x72f_8;
    uint8_t _pad_0x730[395];
    uint8_t f0x8bb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144108ce0_35) == 2236, "");
struct s_144108ea0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144108ea0_0) == 12, "");
struct s_144108ea0_32 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144108ea0_32) == 4256, "");
#define s_144108ce0_0 class_1465a8b10
#define s_144108ee0_0 class_1465a8b10

struct class_1465a8b10;
struct s_144108ea0_0;

void *sub_144108ce0(struct class_1465a8b10 *a1);
void sub_144108ea0(struct s_144108ea0_0 *a1, uint32_t a2);
void sub_144108ee0(struct class_1465a8b10 *a1);

#ifdef __cplusplus
}
#endif
