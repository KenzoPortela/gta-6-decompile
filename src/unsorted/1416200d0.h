#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416200d0_1 s_1400016d0_33
#define s_1416200d0_32 s_140300240_0
#define s_1416200d0_0 s_14037d980_0
#define s_1416200d0_33 s_140014c20_0
#define s_1416200d0_34 s_140001440_32
#define s_141620820_32 s_140003340_34
#define s_141620840_32 s_140050480_35
#define s_1416208d0_0 s_1416208a0_0
#define s_1416208d0_1 s_1416208a0_1
#define s_1416208a0_32 s_1403cf390_35
#define s_1416208d0_32 s_1416208a0_32
#define s_1416208a0_33 s_1402106b0_32
#define s_1416208d0_33 s_1416208a0_33
#define s_141620900_0 s_14005d3e0_1
#define s_141620900_33 s_140567160_44
#define s_1416209b0_2 s_140004ce0_1
#define s_1416209b0_33 s_140001550_33
#define s_1416209b0_34 s_140001550_33
#define s_141620e80_32 s_140001550_33

struct s_141620590_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620590_1) == 36, "");
struct s_1416208a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416208a0_0) == 24, "");
struct s_1416208a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416208a0_1) == 24, "");
struct s_141620900_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620900_32) == 24, "");
struct s_1416209b0_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[24];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416209b0_32) == 80, "");
struct s_141620b30_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[12];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[1];
    uint8_t f0x76_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620b30_0) == 119, "");
#define s_141620590_32 class_1463e2240
#define s_141620590_0 class_1463e2310

struct class_1463e2020;
struct s_14037d980_0;
struct s_1400016d0_33;
#define s_141620590_0 class_1463e2310
struct class_1463e2310;
struct s_141620590_1;
struct s_1416208a0_0;
struct s_1416208a0_1;
struct s_1416208a0_0;
struct s_1416208a0_1;
struct s_14005d3e0_1;
struct s_140004ce0_1;
struct s_141620b30_0;

void sub_1416200d0(struct s_1416200d0_0 *a1, struct s_1416200d0_1 *a2);
void sub_141620590(struct s_141620590_0 *a1, struct s_141620590_1 *a2);
void sub_141620820(void *a1, void *a2);
void sub_141620840(void *a1, void *a2);
int32_t sub_141620860(uint32_t a1);
uint64_t sub_1416208a0(struct s_1416208a0_0 *a1, struct s_1416208a0_1 *a2, void *a3);
uint64_t sub_1416208d0(struct s_1416208d0_0 *a1, struct s_1416208d0_1 *a2, void *a3);
void sub_141620900(struct s_141620900_0 *a1, uint32_t a2);
void sub_1416209b0(void *a1, uint32_t a2, struct s_1416209b0_2 *a3);
void sub_141620b30(struct s_141620b30_0 *a1);
void sub_141620e80(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
