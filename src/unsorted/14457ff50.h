#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144580220_36 s_140724e30_0
#define s_14457ff60_0 s_143ca4150_54
#define s_14457ff80_0 s_143ca4150_54
#define s_144580220_33 s_140007210_32

struct s_144580130_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144580130_0) == 16, "");
struct s_144580140_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144580140_0) == 16, "");
struct s_144580180_0 {
    uint8_t _pad_0x0[4052];
    uint64_t f0xfd4_64;
    uint32_t f0xfdc_32;
    uint8_t _pad_0xfe0[16];
    uint64_t f0xff0_64;
    uint8_t _pad_0xff8[32];
    uint64_t f0x1018_64;
    uint8_t _pad_0x1020[80];
    uint64_t f0x1070_64;
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144580180_0) == 4224, "");
struct s_144580220_32 {
    uint8_t _pad_0x0[4064];
    uint64_t f0xfe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144580220_32) == 4072, "");
struct s_144580220_34 {
    uint8_t _pad_0x0[9144];
    uint64_t f0x23b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144580220_34) == 9152, "");
struct s_144580220_35 {
    uint8_t _pad_0x0[13208];
    uint64_t f0x3398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144580220_35) == 13216, "");

struct class_146631320;
struct class_1466313e0;
struct class_1466384b0;
#define s_1412640e0_0 class_1466324c0
struct class_1466324c0;
struct s_143ca4150_54;
struct s_143ca4150_54;
struct s_144580130_0;
struct s_144580140_0;
struct s_144580180_0;

extern const uint8_t g_1466313e0[];
extern const uint8_t g_1466384b0[];

uint64_t sub_14457ff50(uint64_t a1, uint64_t a2);
int32_t sub_14457ff60(struct s_14457ff60_0 *a1);
int32_t sub_14457ff80(struct s_14457ff80_0 *a1);
uint64_t sub_144580120(uint64_t a1, struct s_1412640e0_0 *a2);
void sub_144580130(struct s_144580130_0 *a1);
int32_t sub_144580140(struct s_144580140_0 *a1);
uint64_t sub_144580150(struct s_1412640e0_0 *a1);
uint64_t sub_144580160(struct s_1412640e0_0 *a1);
uint64_t sub_144580170(void *a1, uint32_t a2);
uint64_t sub_144580180(struct s_144580180_0 *a1);
uint64_t sub_144580740(void *a1, uint32_t a2);
uint64_t sub_144580750(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
