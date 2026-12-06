#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144debb00_0 s_1400525e0_35
#define s_144deb920_0 s_144deb740_0
#define s_144deb740_32 s_1402ad2d0_0
#define s_144deb740_33 s_140417e80_32
#define s_144deb920_32 s_1402f3050_36
#define s_144debad0_0 s_140014c20_0
#define s_144debd30_0 s_140014c20_0
#define s_144debd70_0 s_140088f00_0
#define s_144debeb0_0 s_140088f00_0
#define s_144debee0_0 s_140014c20_0
#define s_144debf10_32 s_1401a0620_0
#define s_144debf10_33 s_140072420_39
#define s_144debf10_34 s_140072420_39
#define s_144d9e2f0_0 s_1400525e0_35
#define s_144da64b0_0 s_1400525e0_35

struct s_144deb740_0 {
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
    uint8_t f0x564_8;
    uint8_t _pad_0x565[11];
    uint16_t f0x570_16;
    uint8_t _pad_0x572[6];
    uint64_t f0x578_64;
    uint8_t _pad_0x580[4];
    uint32_t f0x584_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144deb740_0) == 1416, "");
struct s_144deb920_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[11];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144deb920_1) == 27, "");
struct s_144deb980_32 {
    uint8_t _pad_0x0[1808];
    uint8_t f0x710_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144deb980_32) == 1809, "");
struct s_144debb00_2 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[14];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144debb00_2) == 27, "");
struct s_144debf10_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[2];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144debf10_2) == 27, "");

struct s_1400525e0_35;
struct s_1400525e0_35;
struct s_144deb740_0;
struct s_144deb740_0;
struct s_144deb920_1;
struct s_140014c20_0;
struct s_1400525e0_35;
struct s_144debb00_2;
struct s_140014c20_0;
struct s_140088f00_0;
struct s_140088f00_0;
struct s_140014c20_0;
struct s_144debf10_2;

int8_t sub_144deb740(struct s_144deb740_0 *a1, struct s_144d9e2f0_0 *a2, uint32_t a3, uint128_t a4);
void sub_144deb920(struct s_144deb920_0 *a1, struct s_144deb920_1 *a2);
int8_t sub_144deb980(struct s_144da64b0_0 *a1, uint64_t a2, void *a3);
int32_t sub_144deba10(uint8_t a1, uint8_t a2, uint8_t a3);
int8_t sub_144deba40(uint8_t a1, uint8_t a2);
int8_t sub_144deba50(struct s_144da64b0_0 *a1, void *a2, void *a3);
void *sub_144debac0(void *a1, void *a2);
int8_t sub_144debad0(struct s_144debad0_0 *a1, void *a2);
int8_t sub_144debb00(struct s_144debb00_0 *a1, uint128_t a2, struct s_144debb00_2 *a3);
int32_t sub_144debc60(struct s_144da64b0_0 *a1);
int32_t sub_144debc70(struct s_144da64b0_0 *a1);
int32_t sub_144debca0(struct s_144d9e2f0_0 *a1);
int32_t sub_144debcd0(struct s_144d9e2f0_0 *a1);
void sub_144debd00(struct s_144d9e2f0_0 *a1);
int8_t sub_144debd30(struct s_144debd30_0 *a1);
int8_t sub_144debd70(struct s_144debd70_0 *a1);
int8_t sub_144debda0(struct s_144d9e2f0_0 *a1);
void sub_144debdd0(struct s_144d9e2f0_0 *a1);
int8_t sub_144debe10(struct s_144da64b0_0 *a1, uint128_t a2);
int8_t sub_144debeb0(struct s_144debeb0_0 *a1);
int8_t sub_144debee0(struct s_144debee0_0 *a1, void *a2);
int8_t sub_144debf10(struct s_144d9e2f0_0 *a1, uint64_t a2, struct s_144debf10_2 *a3);

#ifdef __cplusplus
}
#endif
