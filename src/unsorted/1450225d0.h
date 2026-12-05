#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450225d0_0 s_140007c20_0
#define s_1450227f0_0 s_140007c20_0
#define s_145022860_0 s_140007c20_0
#define s_145022890_0 s_140007c20_0
#define s_145022920_0 s_140007c20_0
#define s_145022970_0 s_140007c20_0
#define s_145022970_38 s_14002ca80_1
#define s_145022890_32 s_14002cd70_0
#define s_1450228c0_0 s_14002cd70_0
#define s_1450228c0_33 s_14002eb40_35
#define s_1450228c0_32 s_140038650_32
#define s_1450227d0_32 s_1406e8bd0_33
#define s_145022970_35 s_140003a10_33
#define s_145022970_36 s_140003a10_33
#define s_145022970_37 s_140003a10_33
#define s_145022970_42 s_140003a10_33
#define s_145022970_43 s_140003a10_33
#define s_145022970_47 s_1406e8bd0_33
#define s_145022970_48 s_1406e8bd0_33

struct s_1450227d0_0 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[395];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450227d0_0) == 432, "");
struct s_145022920_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145022920_32) == 416, "");
struct s_145022970_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145022970_32) == 96, "");
struct s_145022970_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[5016];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145022970_34) == 5030, "");
struct s_145022970_39 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145022970_39) == 152, "");
struct s_145022970_40 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145022970_40) == 160, "");
struct s_145022970_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145022970_41) == 432, "");
struct s_145022970_44 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145022970_44) == 152, "");
struct s_145022970_45 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145022970_45) == 160, "");
struct s_145022970_46 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145022970_46) == 432, "");
#define s_1450225d0_32 class_146208640
#define s_1450227f0_32 class_146208640
#define s_145022810_0 class_146208640
#define s_145022970_33 class_146208640

struct s_140007c20_0;
struct s_1450227d0_0;
struct s_140007c20_0;
#define s_145022810_0 class_146208640
struct class_146208640;
struct s_140007c20_0;
struct s_140007c20_0;
struct s_14002cd70_0;
struct s_140007c20_0;
struct s_140007c20_0;

int32_t sub_1450225d0(struct s_1450225d0_0 *a1, uint128_t a2, uint32_t a3);
int8_t sub_1450227a0(uint32_t a1);
int8_t sub_1450227b0(void *a1);
int8_t sub_1450227d0(struct s_1450227d0_0 *a1);
int8_t sub_1450227f0(struct s_1450227f0_0 *a1);
int8_t sub_145022810(struct s_145022810_0 *a1, uint8_t a2);
void sub_145022860(struct s_145022860_0 *a1, float a2);
void sub_145022890(struct s_145022890_0 *a1, uint128_t a2);
uint64_t sub_1450228c0(struct s_1450228c0_0 *a1, float a2);
void sub_145022920(struct s_145022920_0 *a1, uint8_t a2);
int8_t sub_145022970(struct s_145022970_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
