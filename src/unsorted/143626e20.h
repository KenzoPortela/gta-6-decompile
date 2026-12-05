#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143627ef0_0 s_1400016d0_33
#define s_143627f50_0 s_1400016d0_33
#define s_143627f50_33 s_1400016d0_33
#define s_143628240_0 s_1400016d0_33
#define s_143628350_2 s_1400016d0_33
#define s_143628450_0 s_1400016d0_33
#define s_1436284c0_0 s_1400016d0_33
#define s_143628600_0 s_1400016d0_33
#define s_143628b10_0 s_1400016d0_33
#define s_143628f80_0 s_1400519f0_0
#define s_143629020_0 s_14252b650_55
#define s_143627570_3 s_14254e000_34
#define s_143627440_1 s_14254f260_35
#define s_143626e30_0 s_14077cdc0_33
#define s_143626e30_1 s_14077cdc0_33
#define s_143626e30_32 s_14000bb80_34
#define s_143626e30_33 s_1400065c0_32
#define s_143626e30_34 s_1400dd220_37
#define s_143627440_0 s_14077cdc0_33
#define s_143627570_32 s_1400dd220_37
#define s_143627570_33 s_14000bb80_34
#define s_143627570_34 s_14000bb80_34
#define s_143627570_36 s_143627570_35
#define s_143627f50_32 s_140001440_34
#define s_143627f50_34 s_140002320_36
#define s_143627f50_35 s_140001440_34
#define s_1436281e0_32 s_140082570_33
#define s_143628240_32 s_1404e94b0_34
#define s_143628290_32 s_142ca4840_32
#define s_1436282c0_32 s_14022c070_33
#define s_143628450_33 s_14031f860_0
#define s_143628600_33 s_1404d85c0_32
#define s_143628600_35 s_140080cb0_32
#define s_1436287c0_32 s_140050480_35
#define s_1436287c0_33 s_140948260_0
#define s_1436287c0_34 s_14089f8a0_33
#define s_1436288c0_32 s_140af8840_34
#define s_1436288f0_32 s_140001550_32
#define s_1436288f0_33 s_140003a10_33
#define s_1436288f0_34 s_140003fc0_33
#define s_1436288f0_35 s_140003a10_33
#define s_143628ab0_32 s_1400fabc0_32
#define s_143628ab0_33 s_140001830_35
#define s_143628c70_32 s_140082b10_32
#define s_143628c70_33 s_140003730_35
#define s_143628c70_34 s_140073030_34
#define s_143628c70_35 s_140003730_35
#define s_143628c70_36 s_1402ca680_32
#define s_143628c70_38 s_140080e00_33
#define s_143628c70_40 s_140003730_35
#define s_143629020_32 s_140168500_37
#define s_144efd1d0_0 s_1400016d0_33

struct s_143627570_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143627570_35) == 24, "");
struct s_143627d10_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143627d10_0) == 20, "");
struct s_143627eb0_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[136];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143627eb0_32) == 216, "");
struct s_143628450_32 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143628450_32) == 4256, "");
struct s_143628600_32 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143628600_32) == 768, "");
struct s_143628600_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143628600_34) == 2288, "");
struct s_143628600_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint8_t _pad_0x26[214];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143628600_36) == 256, "");
struct s_143628c70_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143628c70_37) == 24, "");
struct s_143628c70_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143628c70_39) == 16, "");
#define s_143628350_0 class_1462e6510

struct class_1462e6510;
struct s_14077cdc0_33;
struct s_14077cdc0_33;
struct s_14077cdc0_33;
struct s_14254f260_35;
struct s_14254e000_34;
struct s_143627d10_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_143628350_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400519f0_0;
struct s_14252b650_55;
struct s_1400016d0_33;

extern const uint8_t g_14647b460[];
extern uint32_t g_149e418c8;

int8_t sub_143626e20(uint16_t a1, uint32_t a2);
void sub_143626e30(struct s_143626e30_0 *a1, struct s_143626e30_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6);
void sub_143627440(struct s_143627440_0 *a1, struct s_143627440_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_143627570(struct class_1462e6510 *a1, void *a2, void *a3, struct s_143627570_3 *a4, uint8_t a5, uint32_t a6);
uint64_t sub_143627d10(struct s_143627d10_0 *a1, void *a2, void *a3);
int8_t sub_143627eb0(uint32_t a1, uint8_t a2);
int8_t sub_143627ef0(struct s_143627ef0_0 *a1);
uint64_t sub_143627f50(struct s_143627f50_0 *a1, void *a2);
int32_t sub_1436281e0(uint32_t a1);
int8_t sub_143628240(struct s_143628240_0 *a1, uint64_t a2);
int32_t sub_143628290(uint32_t a1);
int32_t sub_1436282c0(uint64_t a1, void *a2);
int32_t sub_143628350(struct s_143628350_0 *a1, void *a2, struct s_143628350_2 *a3, void *a4);
int32_t sub_143628450(struct s_143628450_0 *a1);
int8_t sub_1436284c0(struct s_1436284c0_0 *a1, uint8_t a2);
uint128_t sub_143628530(void *a1, void *a2, void *a3, void *a4);
int32_t sub_143628600(struct s_143628600_0 *a1);
int32_t sub_1436287c0(uint32_t a1);
int8_t sub_143628850(uint32_t a1);
int8_t sub_1436288c0(uint32_t a1);
int8_t sub_1436288f0(uint32_t a1);
void sub_143628a50(uint32_t a1, uint128_t a2, uint8_t a3);
uint64_t sub_143628ab0(struct s_144efd1d0_0 *a1);
void sub_143628b10(struct s_143628b10_0 *a1, void *a2, uint8_t a3);
int32_t sub_143628c40(uint32_t a1, uint32_t a2);
int32_t sub_143628c70(uint32_t a1);
float sub_143628d70(uint32_t a1);
int32_t sub_143628dc0(uint32_t a1);
void sub_143628de0(void *a1, void *a2, void *a3);
int32_t sub_143628f80(struct s_143628f80_0 *a1);
int8_t sub_143629020(struct s_143629020_0 *a1);

#ifdef __cplusplus
}
#endif
