#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413fff60_33 s_1400016d0_33
#define s_141400830_1 s_1400016d0_33
#define s_141400340_34 s_14011e0a0_0
#define s_141400560_32 s_14066e450_0
#define s_1413fff60_0 s_1408aa5f0_0
#define s_1414002f0_0 s_1408aa5f0_0
#define s_141400560_0 s_1408aa5f0_0
#define s_1413fff60_32 s_1400262f0_0
#define s_1413fff60_34 s_14004cb50_0
#define s_141400560_3 s_1413fff60_34
#define s_1413fff60_35 s_140001440_34
#define s_1413fff60_36 s_140001440_34
#define s_1413fff60_37 s_1405f4ea0_32
#define s_1413fff60_38 s_1400019e0_34
#define s_1414002f0_16 s_140057960_0
#define s_141400340_0 s_14004d130_35
#define s_141400340_1 s_14003d350_38
#define s_141400340_32 s_140001440_34
#define s_141400340_33 s_1400682f0_33
#define s_141400340_35 s_140210970_34
#define s_141400340_36 s_1400019e0_34
#define s_141400340_37 s_14000b830_32
#define s_141400560_33 s_140001440_34
#define s_141400560_34 s_140049890_33
#define s_141400560_36 s_140052c00_37
#define s_141400830_0 s_140007210_32
#define s_141400830_33 s_1402c6290_65
#define s_140f8e6a0_0 s_1400016d0_33

struct s_141400340_38 {
    uint8_t _pad_0x0[445];
    uint8_t f0x1bd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400340_38) == 446, "");
struct s_141400560_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400560_35) == 36, "");
struct s_141400830_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[140];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400830_32) == 224, "");

struct class_1462e6510;
struct s_1400016d0_33;
struct s_1408aa5f0_0;
struct s_1408aa5f0_0;
struct s_140057960_0;
struct s_14004d130_35;
struct s_14003d350_38;
struct s_1408aa5f0_0;
struct s_14004cb50_0;
struct s_140007210_32;
struct s_1400016d0_33;

extern uint32_t g_149f14904;

uint64_t sub_1413fff60(struct s_1413fff60_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8);
struct s_1414002f0_16 *sub_1414002f0(struct s_1414002f0_0 *a1);
void sub_141400340(struct s_141400340_0 *a1, struct s_141400340_1 *a2);
void sub_141400560(struct s_141400560_0 *a1, struct s_140f8e6a0_0 *a2, uint32_t a3, struct s_141400560_3 *a4);
void sub_141400830(struct s_141400830_0 *a1, struct s_141400830_1 *a2, uint32_t a3, int32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
