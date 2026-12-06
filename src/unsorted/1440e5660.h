#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440e5a10_1 s_1400016d0_33
#define s_1440e5a10_33 s_1400016d0_33
#define s_1440e5f20_2 s_1400016d0_33
#define s_1440e5f20_33 s_1400016d0_33
#define s_1440e5970_0 s_14349f030_0
#define s_1440e5a10_0 s_14349f030_0
#define s_1440e5900_32 s_140445540_32
#define s_1440e5970_32 s_141156310_0
#define s_1440e5a10_34 s_1402da0c0_54
#define s_1440e5a10_35 s_1400682f0_32
#define s_1440e5a10_38 s_1400d0d50_35
#define s_1440e5a10_39 s_14016a190_32
#define s_1440e5a10_40 s_14016a190_32
#define s_1440e5a10_41 s_140040480_32
#define s_1440e5a10_43 s_14016a190_32
#define s_1440e5f20_32 s_1434f11c0_1

struct s_1440e5a10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[776];
    uint64_t f0x310_64;
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e5a10_32) == 796, "");
struct s_1440e5a10_37 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e5a10_37) == 2352, "");
#define s_1440e5930_0 class_1463ca1c0
#define s_1440e5a10_36 class_1463e5de0
#define s_1440e60f0_0 class_1465a5c30
#define s_1440e5700_32 class_146628a10
#define s_1440e57d0_32 class_146628a10
#define s_1440e5a10_42 class_146628a10
#define s_1440e60f0_32 class_146628a10

struct class_1465a5c30;
#define s_1408b2e90_1 class_1461bf888
struct class_1461bf888;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1465a5c30[];

int8_t sub_1440e5900(struct class_1465a5c30 *a1);
int32_t sub_1440e5930(struct class_1465a5c30 *a1, struct s_1440e5a10_1 *a2);
void sub_1440e5970(struct class_1465a5c30 *a1);
int8_t sub_1440e5a10(struct class_1465a5c30 *a1, struct s_1440e5a10_1 *a2);
void sub_1440e5f20(struct class_1465a5c30 *a1, void *a2, struct s_1440e5f20_2 *a3);
void sub_1440e60f0(struct class_1465a5c30 *a1);

#ifdef __cplusplus
}
#endif
