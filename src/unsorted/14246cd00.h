#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14246cd00_0 s_14000b5b0_32
#define s_14246d1e0_16 s_14008eee0_36
#define s_14246d1e0_32 s_14008eee0_36
#define s_14246d210_16 s_14008eee0_36
#define s_14246d210_32 s_14008eee0_36
#define s_14246d240_32 s_14007cb10_32
#define s_14246d300_32 s_140001440_32
#define s_14246d300_34 s_140001440_32
#define s_14246d380_32 s_1422d6560_1
#define s_14246d590_32 s_14007cb10_32
#define s_14246d5e0_16 s_14246cdf0_0
#define s_14246d5e0_32 s_14246cdf0_0
#define s_14246d620_32 s_14246cdf0_0
#define s_1451fcd90_0 s_1411cdc90_1
#define s_1411cdc90_1 s_1407e85d0_32

struct s_14246cdf0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14246cdf0_0) == 64, "");
struct s_14246d300_33 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[2276];
    uint8_t f0xbf4_8;
    uint8_t f0xbf5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14246d300_33) == 3062, "");

struct class_1461dde60;
struct s_14000b5b0_32;
struct s_14008eee0_36;
struct s_14008eee0_36;
struct s_14246cdf0_0;
struct s_1407e85d0_32;

extern uint8_t g_14aac1a2c[];
extern uint32_t g_14aac1a30;
extern uint8_t g_14aac1a38[];
extern uint8_t g_14aac1a40[];
extern uint8_t g_14aac1a44[];

void sub_14246cd00(struct s_14246cd00_0 *a1);
void sub_14246cd10(uint32_t a1, uint8_t a2, uint32_t a3);
void sub_14246cd60(uint32_t a1);
void sub_14246cd90(uint32_t a1);
void sub_14246cdc0(uint32_t a1);
void sub_14246cdf0(struct class_1461dde60 *a1, uint32_t a2);
void sub_14246cef0(struct class_1461dde60 *a1);
void sub_14246cf20(struct s_1451fcd90_0 *a1, uint32_t a2);
uint64_t sub_14246d020(struct s_1451fcd90_0 *a1, uint32_t a2);
void sub_14246d120(uint32_t a1);
uint64_t sub_14246d140(uint32_t a1);
void sub_14246d160(uint32_t a1, uint8_t a2);
uint64_t sub_14246d180(uint32_t a1, uint8_t a2);
uint64_t sub_14246d1a0(uint32_t a1);
struct s_14246d1e0_16 *sub_14246d1e0(uint32_t a1);
struct s_14246d210_16 *sub_14246d210(uint32_t a1);
void sub_14246d240(int32_t a1, float a2);
uint64_t sub_14246d290(int32_t a1);
int32_t sub_14246d300(uint32_t a1);
uint64_t sub_14246d380(uint32_t a1, uint32_t a2, float a3);
uint64_t sub_14246d550(int32_t a1);
void sub_14246d590(int32_t a1, float a2);
struct s_14246d5e0_16 *sub_14246d5e0(uint32_t a1);
void sub_14246d620(uint32_t a1);

#ifdef __cplusplus
}
#endif
