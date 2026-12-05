#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451cc600_1 s_141830ff0_1
#define s_1451cc600_32 s_140001550_32
#define s_1451cc600_33 s_140001550_33
#define s_1451cc770_0 s_1401e7170_37
#define s_142a47340_3 s_14025f720_0

struct s_1451cc7a0_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[62];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cc7a0_32) == 104, "");
struct s_1451cc800_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cc800_1) == 28, "");

struct class_14619acd0;
struct s_14025f720_0;
struct s_141830ff0_1;
struct s_1401e7170_37;
struct s_1451cc800_1;

void sub_1451cc600(struct class_14619acd0 *a1, struct s_1451cc600_1 *a2, struct s_142a47340_3 *a3, void *a4, uint32_t a5);
void *sub_1451cc760(void);
int8_t sub_1451cc770(struct s_1451cc770_0 *a1);
uint64_t sub_1451cc780(uint64_t a1);
void *sub_1451cc790(void);
int8_t sub_1451cc7a0(uint64_t a1, uint8_t a2);
void *sub_1451cc7d0(void);
int8_t sub_1451cc7e0(uint16_t a1, uint64_t a2, uint8_t a3);
uint128_t sub_1451cc800(uint128_t a1, struct s_1451cc800_1 *a2);

#ifdef __cplusplus
}
#endif
