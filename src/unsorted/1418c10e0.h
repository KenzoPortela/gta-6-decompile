#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418c10e0_32 s_14010ab40_32
#define s_1418c10e0_33 s_14010ab40_32
#define s_1418c10e0_0 s_14036ec40_0
#define s_1418c1450_0 s_14036ec40_0
#define s_1418c10e0_36 s_14039dc10_41
#define s_1418c1490_33 s_14039dc10_41
#define s_1418c1490_37 s_1407f4f10_0
#define s_1418c10e0_34 s_14001de10_33
#define s_1418c10e0_35 s_14001de10_33
#define s_1418c1440_0 s_140047cc0_0
#define s_1418c1490_35 s_1403573d0_32
#define s_1418c1490_36 s_1403573d0_32
#define s_141ccaa90_1 s_1418c1be0_1

struct s_1418c1490_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[1];
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c1490_32) == 69, "");
#define s_1418c1490_1 class_146696f80
#define s_1418c1490_34 class_146696f80
#define s_1418c1490_0 class_146697e90

struct class_146697e90;
struct s_140047cc0_0;
#define s_1418c1490_1 class_146696f80
struct class_146696f80;
struct s_1418c1be0_1;

extern const uint8_t g_146181eb0[];

uint64_t sub_1418c10e0(struct class_146697e90 *a1, uint32_t a2);
float sub_1418c1440(struct s_1418c1440_0 *a1);
int32_t sub_1418c1450(struct class_146697e90 *a1, struct s_141ccaa90_1 *a2);
void sub_1418c1490(struct class_146697e90 *a1, struct s_1418c1490_1 *a2);

#ifdef __cplusplus
}
#endif
