#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144787dd0_1 s_140014c20_0
#define s_144787dd0_33 s_140015390_0
#define s_1447888e0_0 s_144787dd0_33
#define s_1447889c0_0 s_144787dd0_33
#define s_144787dd0_36 s_1400076c0_35
#define s_144787e80_32 s_14037f780_34
#define s_144787f60_0 s_144787e80_32
#define s_144788090_1 s_140be1380_0
#define s_1447888c0_0 s_14006aff0_33
#define s_144788970_33 s_1401ef610_36
#define s_1447889c0_32 s_140015430_32
#define s_1447889c0_33 s_14002eb40_36
#define s_1447acb10_2 s_1400668b0_32
#define s_144d9e2f0_0 s_1400525e0_35

struct s_144787dd0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[168];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144787dd0_32) == 236, "");
struct s_144787dd0_34 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144787dd0_34) == 160, "");
struct s_144787dd0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144787dd0_35) == 136, "");
struct s_144787e80_3 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144787e80_3) == 104, "");
struct s_144787e80_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144787e80_33) == 24, "");
struct s_144787f60_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144787f60_2) == 12, "");
struct s_144788090_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144788090_0) == 16, "");
struct s_144788970_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[9];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144788970_0) == 30, "");
struct s_144788970_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144788970_32) == 24, "");

struct class_146675890;
#define s_1400746e0_0 class_146699e40
struct class_146699e40;
struct s_140014c20_0;
struct s_144787e80_3;
struct s_14037f780_34;
struct s_144787f60_2;
struct s_144788090_0;
struct s_140be1380_0;
struct s_14006aff0_33;
struct s_140015390_0;
struct s_144788970_0;
struct s_140015390_0;
struct s_1400668b0_32;
struct s_1400525e0_35;

uint64_t class_146675890__vf3(uint64_t a1, void *a2);
int8_t sub_144787e70(struct s_1447888e0_0 *a1, uint32_t a2, void *a3);
void sub_144787e80(struct s_144d9e2f0_0 *a1, struct s_1400746e0_0 *a2, struct s_1447acb10_2 *a3, struct s_144787e80_3 *a4);
void *sub_144787f30(struct s_144d9e2f0_0 *a1);
void sub_144787f60(struct s_144787f60_0 *a1, struct s_1400746e0_0 *a2, struct s_144787f60_2 *a3);
void sub_144788090(struct s_144788090_0 *a1, struct s_144788090_1 *a2, uint64_t a3);
int32_t sub_1447888c0(struct s_1447888c0_0 *a1);
int8_t sub_1447888e0(struct s_1447888e0_0 *a1, uint32_t a2, void *a3);
void sub_144788970(struct s_144788970_0 *a1, void *a2);
int8_t sub_1447889c0(struct s_1447889c0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
