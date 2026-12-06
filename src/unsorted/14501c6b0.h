#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14501cae0_1 s_1400016d0_33
#define s_14501d240_0 s_1400016d0_33
#define s_14501c6b0_0 s_14014fd80_0
#define s_14501cc60_0 s_14014fd80_0
#define s_14501cef0_0 s_14014fd80_0
#define s_14501cc60_32 s_14014fe30_32
#define s_14501cef0_32 s_14014fe30_32
#define s_14501c6b0_34 s_14014fe30_33
#define s_14501c6b0_1 s_144ecaf10_32
#define s_14501c6b0_32 s_140001440_34
#define s_14501c6b0_35 s_140031a00_38
#define s_14501cac0_0 s_140001440_32
#define s_14501cad0_0 s_140001440_32
#define s_14501cbf0_32 s_14004c9c0_16
#define s_14501cc40_0 s_140001440_32
#define s_14501cc50_0 s_140001440_32
#define s_14501cc60_33 s_140031a00_38
#define s_14501cdb0_32 s_1401432d0_34
#define s_14501ce60_32 s_1404b6af0_0
#define s_14501ceb0_32 s_14003b4a0_32
#define s_14501cf50_0 s_140001440_32
#define s_14501cf50_32 s_140003c30_33
#define s_14501cf80_0 s_140001440_32
#define s_14501cfb0_0 s_140001440_32
#define s_14501cfe0_0 s_140001440_32
#define s_14501cfe0_33 s_14001cf20_0
#define s_14501cfe0_35 s_140081150_36
#define s_14501d0e0_0 s_142362d70_32
#define s_14501d140_32 s_1413c0a30_32
#define s_14501d190_32 s_1400668b0_32
#define s_14501d190_33 s_140014c20_0
#define s_14501d240_32 s_140180a00_32
#define s_14501d240_35 s_14026bf10_0
#define s_140150110_0 s_1400016d0_33
#define s_144ecaf10_32 s_140031a00_38

struct s_14501ceb0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501ceb0_0) == 40, "");
struct s_14501cfe0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[260];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501cfe0_32) == 376, "");
struct s_14501cfe0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501cfe0_34) == 64, "");
struct s_14501d190_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3769];
    uint8_t f0xec9_8;
    uint8_t _pad_0xeca[2];
    uint32_t f0xecc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501d190_0) == 3792, "");
struct s_14501d240_33 {
    uint8_t _pad_0x0[1748];
    uint8_t f0x6d4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501d240_33) == 1749, "");
#define s_14501d240_34 class_1463e5de0
#define s_14501c6b0_33 class_1465a8b10
#define s_14501cae0_0 class_1465a8b10

struct s_1400016d0_33;
struct s_140150220_1;
struct s_14014fd80_0;
struct s_140031a00_38;
struct s_140001440_32;
struct s_140001440_32;
#define s_14501cae0_0 class_1465a8b10
struct class_1465a8b10;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140001440_32;
struct s_14014fd80_0;
struct s_14501ceb0_0;
struct s_14014fd80_0;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;
struct s_142362d70_32;
struct s_14501d190_0;
struct s_1400016d0_33;

void sub_14501c6b0(struct s_14501c6b0_0 *a1, struct s_14501c6b0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5);
int8_t sub_14501cac0(struct s_14501cac0_0 *a1);
int8_t sub_14501cad0(struct s_14501cad0_0 *a1);
int8_t sub_14501cae0(struct s_14501cae0_0 *a1, struct s_14501cae0_1 *a2, uint16_t a3, uint8_t a4, uint32_t a5, uint64_t a6);
int8_t sub_14501cbe0(struct s_14501cfe0_0 *a1);
int8_t sub_14501cbf0(uint32_t a1);
int8_t sub_14501cc40(struct s_14501cc40_0 *a1);
int8_t sub_14501cc50(struct s_14501cc50_0 *a1);
void sub_14501cc60(struct s_14501cc60_0 *a1, void *a2, uint64_t a3, uint32_t a4);
int8_t sub_14501cd90(struct s_140150110_0 *a1);
int32_t sub_14501cda0(struct s_14501d240_0 *a1);
int8_t sub_14501cdb0(uint32_t a1);
int8_t sub_14501ce00(uint32_t a1);
int8_t sub_14501ce60(uint32_t a1);
int8_t sub_14501ceb0(struct s_14501ceb0_0 *a1);
int8_t sub_14501ced0(uint32_t a1, uint8_t a2);
void sub_14501cef0(struct s_14501cef0_0 *a1, int16_t a2);
int32_t sub_14501cf50(struct s_14501cf50_0 *a1);
int32_t sub_14501cf80(struct s_14501cf80_0 *a1);
int32_t sub_14501cfb0(struct s_14501cfb0_0 *a1, struct s_140150220_1 *a2);
int8_t sub_14501cfe0(struct s_14501cfe0_0 *a1);
uint64_t sub_14501d0a0(uint32_t a1);
uint64_t sub_14501d0b0(struct s_14501d0e0_0 *a1, uint32_t a2);
int32_t sub_14501d0e0(struct s_14501d0e0_0 *a1, uint32_t a2, uint8_t a3);
void *sub_14501d140(uint32_t a1);
int32_t sub_14501d190(struct s_14501d190_0 *a1);
int32_t sub_14501d240(struct s_14501d240_0 *a1);

#ifdef __cplusplus
}
#endif
