#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442e3a50_36 s_141b5eea0_33
#define s_1442e3a50_32 s_1401f7500_49
#define s_1442e3a50_37 s_1405a9ef0_35
#define s_1442e3a50_39 s_140068c00_35
#define s_1442e3d20_32 s_1401f7500_67
#define s_1442e3d20_33 s_1402772f0_35
#define s_1442e3d20_34 s_143072330_39

struct s_1442e3a50_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e3a50_33) == 40, "");
struct s_1442e3a50_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e3a50_34) == 48, "");
struct s_1442e3a50_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[172];
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[7];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e3a50_35) == 192, "");
struct s_1442e3a50_38 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e3a50_38) == 2352, "");
#define s_1442e3a50_1 class_1462e6510
#define s_1442e3d20_0 class_1462e6510
#define s_1442e3a50_0 class_1465cc450

struct class_1465cc450;
#define s_1442e3a50_1 class_1462e6510
struct class_1462e6510;
#define s_1442e3d20_0 class_1462e6510
struct class_1462e6510;

float sub_1442e3a50(struct class_1465cc450 *a1, struct s_1442e3a50_1 *a2);
void sub_1442e3d20(struct s_1442e3d20_0 *a1, uint128_t a2, float a3);
uint128_t sub_1442e3e80(void *a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
