#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dfb280_1 s_1400016d0_33
#define s_142dfb280_0 s_1401b6170_1
#define s_142dfb800_0 s_142dfb280_32
#define s_142dfb280_33 s_1400019e0_34
#define s_142dfb280_34 s_140006bb0_0
#define s_142dfb280_35 s_1402624a0_1
#define s_142dfb280_36 s_140127da0_36
#define s_142dfb760_33 s_142dfb280_37
#define s_142dfb580_0 s_140001830_35
#define s_142dfb580_1 s_140001830_35
#define s_142dfb760_32 s_140001440_32

struct s_142dfb280_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[196];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dfb280_32) == 232, "");
struct s_142dfb280_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint16_t f0x54_16;
    uint8_t f0x56_8;
    uint8_t _pad_0x57[1];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[27];
    uint8_t f0x83_8;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[2];
    uint8_t f0x87_8;
    uint8_t _pad_0x88[6];
    uint8_t f0x8e_8;
    uint8_t f0x8f_8;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dfb280_37) == 145, "");
struct s_142dfb760_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dfb760_0) == 32, "");

struct s_1401b6170_1;
struct s_1400016d0_33;
struct s_140001830_35;
struct s_140001830_35;
struct s_142dfb760_0;
struct s_142dfb280_32;

extern uint8_t g_14ab76a58[];
extern uint64_t g_14ab76a60;
extern uint8_t g_14ab76a68[];
extern uint64_t g_14ab76a70;

void sub_142dfb280(struct s_142dfb280_0 *a1, struct s_142dfb280_1 *a2);
void sub_142dfb580(struct s_142dfb580_0 *a1, struct s_142dfb580_1 *a2);
void sub_142dfb5b0(void *a1, uint32_t a2);
uint64_t sub_142dfb680(uint32_t a1);
void sub_142dfb760(struct s_142dfb760_0 *a1);
int8_t sub_142dfb800(struct s_142dfb800_0 *a1);

#ifdef __cplusplus
}
#endif
