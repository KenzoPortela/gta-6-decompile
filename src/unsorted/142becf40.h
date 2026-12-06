#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bed360_0 s_1400016d0_33
#define s_142bed3e0_32 s_1400016d0_33
#define s_142bed430_0 s_142becf40_0
#define s_142becf40_32 s_140004ce0_1
#define s_142becf40_33 s_1400019e0_34
#define s_142bed0c0_32 s_140002320_36
#define s_142bed1b0_33 s_140080e00_33
#define s_142bed1b0_34 s_14000a690_32
#define s_142bed290_0 s_140183fc0_32
#define s_142bed2b0_32 s_140001440_32
#define s_142bed300_32 s_140001440_32
#define s_142bed360_33 s_140225460_33
#define s_142bed410_0 s_140183fc0_32
#define s_142bed430_32 s_140001440_34
#define s_142bed430_33 s_140001440_34
#define s_142bed430_34 s_140047cc0_0
#define s_142bed430_35 s_1410fa3c0_36
#define s_1415315b0_1 s_1400016d0_33

struct s_142becf40_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[140];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[4];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[2052];
    uint32_t f0x934_32;
    uint8_t _pad_0x938[40];
    uint64_t f0x960_64;
    uint32_t f0x968_32;
    uint32_t f0x96c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142becf40_0) == 2416, "");
struct s_142becf40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142becf40_1) == 44, "");
struct s_142bed1b0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bed1b0_32) == 112, "");
struct s_142bed2b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bed2b0_0) == 16, "");
struct s_142bed300_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bed300_0) == 16, "");
struct s_142bed360_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bed360_32) == 208, "");
#define s_142bed430_36 class_146628a10

struct s_1400016d0_33;
struct s_142becf40_0;
struct s_142becf40_1;
struct s_140183fc0_32;
struct s_142bed2b0_0;
struct s_142bed300_0;
struct s_1400016d0_33;
struct s_140183fc0_32;
struct s_142becf40_0;

extern uint64_t g_149eddd50;

void sub_142becf40(struct s_142becf40_0 *a1, struct s_142becf40_1 *a2);
void *sub_142bed0c0(uint64_t a1);
uint64_t sub_142bed1b0(void *a1);
void sub_142bed270(void *a1, uint32_t a2);
void sub_142bed280(void *a1, uint32_t a2, struct s_1415315b0_1 *a3);
void sub_142bed290(struct s_142bed290_0 *a1, uint32_t a2, struct s_1415315b0_1 *a3);
void sub_142bed2b0(struct s_142bed2b0_0 *a1);
uint64_t sub_142bed300(struct s_142bed300_0 *a1);
int32_t sub_142bed360(struct s_142bed360_0 *a1);
int8_t sub_142bed3b0(void *a1, uint16_t a2, uint32_t a3);
void sub_142bed3e0(void *a1);
void sub_142bed410(struct s_142bed410_0 *a1, uint32_t a2);
void sub_142bed430(struct s_142bed430_0 *a1);

#ifdef __cplusplus
}
#endif
