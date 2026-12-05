#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427c3690_0 s_1427c23f0_0
#define s_1427c4560_0 s_1427c23f0_0
#define s_1427c2860_0 s_140b0b460_36
#define s_1427c2860_1 s_1427c2860_0
#define s_1427c3550_0 s_1427c2860_0
#define s_1427c3550_1 s_1427c2860_0
#define s_1427c3550_2 s_1427c2860_0
#define s_1427c2860_33 s_1404fbb70_58
#define s_1427c2fb0_0 s_140196350_32
#define s_1427c3000_32 s_1400df830_33
#define s_1427c3000_33 s_140c27200_2
#define s_1427c3000_34 s_1400682f0_33
#define s_1427c30e0_32 s_1400df830_33
#define s_1427c30e0_36 s_140c27200_2
#define s_1427c30e0_37 s_1400682f0_33
#define s_1427c33f0_3 s_140057970_32
#define s_1427c3990_32 s_140155cf0_32
#define s_1427c3990_33 s_140155cf0_32

struct s_1427c23f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[2188];
    uint64_t f0x8e8_64;
    uint32_t f0x8f0_32;
    uint8_t _pad_0x8f4[68];
    uint64_t f0x938_64;
    uint32_t f0x940_32;
    uint8_t _pad_0x944[4];
    uint32_t f0x948_32;
    uint8_t _pad_0x94c[4];
    uint8_t f0x950_8;
    uint8_t _pad_0x951[7];
    uint64_t f0x958_64;
    uint32_t f0x960_32;
    uint8_t _pad_0x964[36];
    uint8_t f0x988_8;
    uint8_t _pad_0x989[7];
    uint8_t f0x990_8;
    uint8_t _pad_0x991[7];
    uint64_t f0x998_64;
    uint32_t f0x9a0_32;
    uint8_t _pad_0x9a4[2188];
    uint64_t f0x1230_64;
    uint32_t f0x1238_32;
    uint8_t _pad_0x123c[68];
    uint64_t f0x1280_64;
    uint32_t f0x1288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c23f0_0) == 4748, "");
struct s_1427c2860_32 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c2860_32) == 28, "");
struct s_1427c30e0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c30e0_33) == 26, "");
struct s_1427c30e0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c30e0_34) == 26, "");
struct s_1427c30e0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c30e0_35) == 26, "");

struct s_1427c23f0_0;
struct s_140b0b460_36;
struct s_140b0b460_36;
struct s_140196350_32;
struct s_140057970_32;
struct s_140b0b460_36;
struct s_140b0b460_36;
struct s_140b0b460_36;
struct s_1427c23f0_0;
struct s_1427c23f0_0;

extern uint32_t g_1478aba74;
extern uint8_t g_1478aba78[];

void sub_1427c23f0(struct s_1427c23f0_0 *a1, struct s_1427c23f0_0 *a2, uint64_t a3);
void sub_1427c2860(struct s_1427c2860_0 *a1, struct s_1427c2860_1 *a2, int64_t a3);
int32_t sub_1427c2f60(uint32_t a1);
void sub_1427c2fb0(struct s_1427c2fb0_0 *a1);
void sub_1427c3000(void *a1);
uint64_t sub_1427c30e0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint64_t sub_1427c3340(uint32_t a1);
void sub_1427c33f0(void *a1, int64_t a2, uint64_t a3, struct s_1427c33f0_3 *a4);
void sub_1427c3550(struct s_1427c3550_0 *a1, struct s_1427c3550_1 *a2, struct s_1427c3550_2 *a3);
uint64_t sub_1427c3690(struct s_1427c3690_0 *a1, void *a2);
void sub_1427c3990(void *a1, void *a2);
void sub_1427c4240(void *a1, void *a2);
void sub_1427c4560(struct s_1427c4560_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
