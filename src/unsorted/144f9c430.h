#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f9c430_0 s_1400fddc0_0
#define s_144f9c890_0 s_1400fddc0_0
#define s_144f9ccb0_0 s_1400fddc0_0
#define s_144f9c430_32 s_1400fddc0_16
#define s_144f9c9f0_0 s_1400fde10_0
#define s_144f9cbd0_0 s_1400fde10_0
#define s_144f9c890_32 s_140007b80_0
#define s_144f9c890_33 s_1427a63a0_37
#define s_144f9c890_34 s_14005c700_43
#define s_144f9ccb0_1 s_140003340_34
#define s_144f9d4d0_0 s_144d8a550_0

struct s_144f9c430_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[44];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9c430_33) == 76, "");
struct s_144f9c9f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[956];
    uint32_t f0x3c0_32;
    uint8_t _pad_0x3c4[60];
    uint8_t f0x400_8;
    uint8_t _pad_0x401[239];
    uint8_t f0x4f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9c9f0_32) == 1265, "");

struct s_1400fddc0_0;
struct s_1400fddc0_0;
struct s_1400fde10_0;
struct s_1400fde10_0;
struct s_1400fddc0_0;
struct s_140003340_34;
struct s_144d8a550_0;

int8_t sub_144f9c430(struct s_144f9c430_0 *a1, void *a2);
int8_t sub_144f9c890(struct s_144f9c890_0 *a1, void *a2);
int8_t sub_144f9c9f0(struct s_144f9c9f0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5);
int8_t sub_144f9cbd0(struct s_144f9cbd0_0 *a1, uint64_t a2, uint64_t a3);
int32_t sub_144f9ccb0(struct s_144f9ccb0_0 *a1, struct s_144f9ccb0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7);
uint128_t sub_144f9d4d0(struct s_144f9d4d0_0 *a1);

#ifdef __cplusplus
}
#endif
