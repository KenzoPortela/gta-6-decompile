#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14135dc50_38 s_1400525e0_35
#define s_14135d0d0_32 s_140becc00_33
#define s_14135d0d0_33 s_1400095e0_32
#define s_14135d0d0_34 s_140093430_1
#define s_14135d0d0_35 s_140093430_1
#define s_14135d0d0_36 s_140c152d0_39
#define s_14135d0d0_37 s_140088aa0_34
#define s_14135d0d0_38 s_140093430_1
#define s_14135d0d0_39 s_14001cf20_0
#define s_14135da90_33 s_140686490_0
#define s_14135dae0_0 s_140003fc0_0
#define s_14135dc50_32 s_140001550_32
#define s_14135dc50_33 s_140001550_33
#define s_14135dc50_34 s_140001550_33
#define s_14135dc50_35 s_1400095e0_32
#define s_14135dc50_37 s_140014650_34
#define s_14135de00_32 s_14001a900_38
#define s_14135de40_33 s_140093430_1
#define s_14135de40_34 s_140093430_1
#define s_14135de40_35 s_140093430_1
#define s_14135de40_36 s_140093430_1
#define s_14135de40_37 s_140093430_1
#define s_14135de40_38 s_140093430_1
#define s_14135de40_39 s_140093430_1
#define s_14135de40_40 s_140093430_1
#define s_14135de40_41 s_140093430_1
#define s_14135de40_42 s_140093430_1
#define s_14135de40_43 s_140093430_1
#define s_14135de40_44 s_140093430_1
#define s_14135de40_45 s_140196350_32
#define s_14135de40_46 s_140196350_32

struct s_14135d0d0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135d0d0_2) == 12, "");
struct s_14135da90_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[43];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[84];
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135da90_0) == 158, "");
struct s_14135da90_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135da90_32) == 61, "");
struct s_14135dc50_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135dc50_36) == 16, "");
struct s_14135de00_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[43];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135de00_0) == 72, "");
struct s_14135de40_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135de40_32) == 36, "");
#define s_14135d0d0_0 class_146636ac0
#define s_14135dc50_0 class_146636ac0

#define s_14135d0d0_0 class_146636ac0
struct class_146636ac0;
struct s_14135d0d0_2;
struct s_14135da90_0;
struct s_140003fc0_0;
#define s_14135dc50_0 class_146636ac0
struct class_146636ac0;
struct s_14135de00_0;

extern uint32_t g_149fe639c;
extern uint32_t g_149fe63a0;
extern uint32_t g_149fe63a4;
extern uint32_t g_149fe63a8;

void sub_14135d0d0(struct s_14135d0d0_0 *a1, void *a2, struct s_14135d0d0_2 *a3, void *a4);
int8_t sub_14135da90(struct s_14135da90_0 *a1);
void sub_14135dae0(struct s_14135dae0_0 *a1, uint32_t a2);
uint64_t sub_14135dc50(struct s_14135dc50_0 *a1);
void *sub_14135de00(struct s_14135de00_0 *a1);
int8_t sub_14135de40(void *a1, int32_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
