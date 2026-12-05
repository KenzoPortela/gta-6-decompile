#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a9610_1 s_1401b13b0_0
#define s_1458a96b0_32 s_14001b020_1
#define s_1458a9730_32 s_1400019e0_34

struct s_1458a9610_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[640];
    uint8_t f0x290_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a9610_0) == 657, "");
struct s_1458a9610_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
    uint8_t _pad_0x448[384];
    uint64_t f0x5c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a9610_32) == 1488, "");
struct s_1458a9610_33 {
    uint8_t _pad_0x0[1480];
    uint64_t f0x5c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a9610_33) == 1488, "");
struct s_1458a96d0_0 {
    uint8_t _pad_0x0[612];
    uint64_t f0x264_64;
    uint8_t _pad_0x26c[27];
    uint32_t f0x287_32;
    uint16_t f0x28b_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a96d0_0) == 653, "");
struct s_1458a9700_0 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[8];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[13];
    uint16_t f0x291_16;
    uint8_t f0x293_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a9700_0) == 660, "");
struct s_1458a97d0_0 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[404];
    uint8_t f0x344_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a97d0_0) == 837, "");

struct class_146378a10;
#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_1458a9610_0;
struct s_1401b13b0_0;
struct s_1458a96d0_0;
struct s_1458a9700_0;
struct s_1458a97d0_0;

extern const uint8_t g_146378a10[];

void sub_1458a9610(struct s_1458a9610_0 *a1, struct s_1458a9610_1 *a2);
void sub_1458a96b0(struct s_140054d50_0 *a1, void *a2);
void sub_1458a96d0(struct s_1458a96d0_0 *a1);
void sub_1458a9700(struct s_1458a9700_0 *a1);
void sub_1458a97d0(struct s_1458a97d0_0 *a1);

#ifdef __cplusplus
}
#endif
