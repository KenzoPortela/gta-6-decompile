#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145714ef0_33 s_14014c3a0_33
#define s_145715220_0 s_14031ed00_0
#define s_145715520_0 s_1408e4d10_0
#define s_145715520_1 s_1408e4d10_0
#define s_1457155b0_0 s_1408e4d10_0
#define s_145714ef0_0 s_140e075a0_0
#define s_145714ef0_32 s_140e075a0_32
#define s_145714c60_32 s_142bf1670_32
#define s_145714cb0_32 s_1400095e0_32
#define s_145714d40_32 s_140067900_33
#define s_145714e10_32 s_140003730_35
#define s_145715280_0 s_140032130_34
#define s_145715280_32 s_140019720_34
#define s_145715350_0 s_140032130_34
#define s_145715350_32 s_140019720_34
#define s_140d9c6c0_1 s_1401a1b00_34

struct s_145714c20_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145714c20_0) == 134, "");
struct s_145715060_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145715060_32) == 56, "");
struct s_145715420_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145715420_0) == 44, "");
struct s_1457155c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457155c0_0) == 12, "");
#define s_145715040_0 class_1465bef80

struct class_14659e650;
struct class_1465ae1d0;
struct class_1465b8610;
struct class_1465ba2f0;
struct class_1465bef80;
struct class_146647180;
struct s_1401a1b00_34;
struct s_145714c20_0;
struct s_14031ed00_0;
struct s_140032130_34;
struct s_140032130_34;
struct s_145715420_0;
struct s_1408e4d10_0;
struct s_1408e4d10_0;
struct s_1408e4d10_0;
struct s_1457155c0_0;

extern uint64_t g_146d47928;
extern uint64_t g_146d4bd88;
extern uint64_t g_146d4c450;
extern uint64_t g_146d5c8d0;
extern uint64_t g_146ddf148;

void sub_145714b60(void);
void sub_145714b90(void);
void sub_145714ba0(void);
void sub_145714bd0(void);
void sub_145714be0(void);
struct s_145714c20_0 *sub_145714c20(struct s_145714c20_0 *a1);
void sub_145714c60(void);
void sub_145714cb0(void);
int8_t sub_145714d10(void *a1);
struct class_14659e650 *class_146641ef8__vf1(void);
uint64_t sub_145714ef0(struct class_1465bef80 *a1);
void sub_145715030(struct class_1465bef80 *a1);
void sub_145715040(struct class_1465bef80 *a1);
void sub_145715060(void);
int32_t sub_1457151b0(void *a1);
struct class_14659e650 *class_146648d28__vf1(void);
void sub_1457151f0(struct s_145715220_0 *a1);
struct class_14659e650 *class_146641eb8__vf1(void);
struct class_14659e650 *class_146641e58__vf1(void);
void sub_145715220(struct s_145715220_0 *a1);
struct class_1465ae1d0 *sub_145715250(struct s_140d9c6c0_1 *a1);
void sub_145715280(struct s_145715280_0 *a1);
void sub_145715350(struct s_145715350_0 *a1);
void sub_145715420(struct s_145715420_0 *a1);
int8_t sub_145715520(struct s_145715520_0 *a1, struct s_145715520_1 *a2);
void sub_1457155b0(struct s_1457155b0_0 *a1, float a2);
void sub_1457155c0(struct s_1457155c0_0 *a1, uint32_t a2);
void sub_145715680(void);

#ifdef __cplusplus
}
#endif
