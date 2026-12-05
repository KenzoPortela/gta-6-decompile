#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142554e00_32 s_1400016d0_33
#define s_1425551f0_2 s_1400016d0_33
#define s_142554e00_1 s_14002cd70_0
#define s_142555c00_1 s_14002cd70_0
#define s_142554f70_34 s_1402b2330_0
#define s_1425551f0_33 s_142532e30_35
#define s_142554c40_32 s_140001440_34
#define s_142554c40_34 s_1404e5d90_33
#define s_142554c40_35 s_1400095a0_32
#define s_142554e00_33 s_140001440_34
#define s_142554e00_34 s_140001440_34
#define s_142554ef0_0 s_1400044d0_32
#define s_142554f70_32 s_140001440_34
#define s_142554f70_33 s_140a83b70_32
#define s_142555040_32 s_14000b5b0_33
#define s_142555040_33 s_14000b5b0_33
#define s_1425552c0_32 s_140001440_32
#define s_142555380_32 s_140001440_32
#define s_142555450_32 s_140001440_32
#define s_142555500_32 s_140001440_32
#define s_142555600_32 s_140001440_32
#define s_1425556d0_32 s_140001440_34
#define s_1425556d0_34 s_14003eee0_32
#define s_1425556d0_35 s_14000bb80_34
#define s_1425556d0_36 s_1400dd220_37
#define s_1425556d0_37 s_140001830_35
#define s_1425556d0_38 s_140002320_36
#define s_1425556d0_39 s_140002320_36
#define s_142555c00_32 s_1400095a0_32
#define s_142555c00_35 s_140039400_35
#define s_142525be0_0 s_142525bc0_0
#define s_142525bc0_0 s_140500080_32

struct s_142554c40_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142554c40_33) == 32, "");
struct s_142554e00_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142554e00_0) == 144, "");
struct s_1425556d0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425556d0_33) == 32, "");
struct s_142555c00_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142555c00_33) == 16, "");
struct s_142555c00_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142555c00_34) == 40, "");
#define s_142554c40_0 class_1461fb550
#define s_142555040_0 class_1461fb550
#define s_142555180_0 class_1461fb550
#define s_1425551f0_0 class_1461fb550
#define s_1425556d0_0 class_1461fb550
#define s_1425551f0_32 class_1463e5de0

struct s_140500080_32;
#define s_142554c40_0 class_1461fb550
struct class_1461fb550;
struct s_142554e00_0;
struct s_14002cd70_0;
struct s_1400044d0_32;
#define s_142555040_0 class_1461fb550
struct class_1461fb550;
#define s_142555180_0 class_1461fb550
struct class_1461fb550;
#define s_1425551f0_0 class_1461fb550
struct class_1461fb550;
struct s_1400016d0_33;
#define s_1425556d0_0 class_1461fb550
struct class_1461fb550;
struct s_14002cd70_0;

extern v128_t g_149aa2b90;
extern uint8_t g_149aa2fa0;

int8_t sub_142554c40(struct s_142554c40_0 *a1, uint128_t a2, void *a3);
int8_t sub_142554e00(struct s_142554e00_0 *a1, struct s_142554e00_1 *a2, void *a3);
int32_t sub_142554ef0(struct s_142554ef0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_142554f70(uint32_t a1);
int32_t sub_142555040(struct s_142555040_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_142555180(struct s_142555180_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_1425551f0(struct s_1425551f0_0 *a1, uint32_t a2, struct s_1425551f0_2 *a3);
int32_t sub_1425552c0(struct s_142525be0_0 *a1, void *a2);
void sub_142555380(struct s_142525be0_0 *a1, uint128_t a2);
void sub_142555450(struct s_142525be0_0 *a1);
int8_t sub_142555500(struct s_142525be0_0 *a1, uint128_t a2, uint128_t a3);
void sub_142555600(struct s_142525be0_0 *a1);
int32_t sub_1425556d0(struct s_1425556d0_0 *a1, void *a2, void *a3);
int32_t sub_142555c00(struct s_142554e00_0 *a1, struct s_142555c00_1 *a2);
void *sub_142555d40(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
