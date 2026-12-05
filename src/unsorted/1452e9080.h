#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e9d50_32 s_140071fe0_1
#define s_1452e9dd0_32 s_140071fe0_1
#define s_1452e9dd0_33 s_140071fe0_1
#define s_1452e94d0_32 s_1401892f0_0
#define s_1452e94d0_33 s_140519130_0
#define s_1452e94d0_35 s_140519130_0
#define s_1452e94d0_37 s_140519130_0
#define s_1452e9ac0_0 s_140519130_0
#define s_1452e94d0_1 s_140004ce0_1
#define s_1452e94d0_34 s_140519ac0_32
#define s_1452e94d0_36 s_140519ac0_32
#define s_1452e94d0_38 s_140519ac0_32
#define s_1452e94d0_39 s_140519ac0_32
#define s_1452e99d0_0 s_14003ef50_32
#define s_1452e99d0_1 s_140518ef0_1
#define s_1452e9c00_0 s_1452e9ac0_1
#define s_1452e9ac0_33 s_14051a380_32
#define s_1452e9c00_1 s_140121f20_32
#define s_1452e9cc0_0 s_14003cf60_32
#define s_1452e9cd0_33 s_1400ca9a0_35

struct s_1452e9080_32 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[152];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[12];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[140];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e9080_32) == 385, "");
struct s_1452e9ac0_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e9ac0_1) == 12, "");
struct s_1452e9cd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e9cd0_32) == 16, "");
#define s_1452e9ac0_32 class_14652b870
#define s_1452e9d50_0 class_14652b870
#define s_1452e9dd0_0 class_14652b870

struct s_140004ce0_1;
struct s_14003ef50_32;
struct s_140518ef0_1;
struct s_140519130_0;
struct s_1452e9ac0_1;
struct s_1452e9ac0_1;
struct s_140121f20_32;
struct s_14003cf60_32;
#define s_1452e9d50_0 class_14652b870
struct class_14652b870;
#define s_1452e9dd0_0 class_14652b870
struct class_14652b870;

extern uint32_t g_14927f8a8;
extern uint32_t g_14927f8b0;

uint64_t sub_1452e9080(void);
int32_t sub_1452e94d0(int32_t a1, struct s_1452e94d0_1 *a2, uint64_t a3);
int32_t sub_1452e99d0(struct s_1452e99d0_0 *a1, struct s_1452e99d0_1 *a2);
int32_t sub_1452e9ac0(struct s_1452e9ac0_0 *a1, struct s_1452e9ac0_1 *a2);
int32_t sub_1452e9c00(struct s_1452e9c00_0 *a1, struct s_1452e9c00_1 *a2, uint32_t a3);
int8_t sub_1452e9cc0(struct s_1452e9cc0_0 *a1);
int32_t sub_1452e9cd0(void *a1);
int32_t sub_1452e9cf0(int32_t a1);
int32_t sub_1452e9d30(int32_t a1);
int32_t sub_1452e9d50(struct s_1452e9d50_0 *a1);
int32_t sub_1452e9dd0(struct s_1452e9dd0_0 *a1);

#ifdef __cplusplus
}
#endif
