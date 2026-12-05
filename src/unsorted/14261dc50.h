#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14261ddc0_36 s_140004430_0
#define s_14261ddc0_38 s_140004430_0
#define s_14261ea60_35 s_140004430_0
#define s_14261ea60_39 s_140032520_39
#define s_14261ea60_41 s_140032520_39
#define s_14261dc50_0 s_1403ce5d0_3
#define s_14261dc60_0 s_1403ce5d0_3
#define s_14261dc70_32 s_140003ab0_36
#define s_14261ddc0_32 s_140001550_32
#define s_14261ddc0_33 s_14002eb40_36
#define s_14261ddc0_34 s_140003a10_33
#define s_14261ddc0_35 s_140206a40_36
#define s_14261ddc0_37 s_140003a10_33
#define s_14261ddc0_39 s_140003a10_33
#define s_14261df20_3 s_1402150f0_33
#define s_14261e3d0_32 s_1401f48c0_37
#define s_14261e690_33 s_14007cb10_32
#define s_14261e810_32 s_14007cb10_32
#define s_14261e810_33 s_14007cb10_32
#define s_14261e810_34 s_14007cb10_32
#define s_14261ea60_32 s_140001550_32
#define s_14261ea60_33 s_140003a10_33
#define s_14261ea60_34 s_1400313f0_36
#define s_14261ea60_36 s_140003a10_33
#define s_14261ea60_37 s_140135120_38
#define s_14261ea60_38 s_1401218b0_32
#define s_14261ea60_40 s_14005a760_32
#define s_14261ee30_0 s_1400c69e0_33
#define s_14261ee30_1 s_140005030_32
#define s_14261ee60_34 s_140014c60_34
#define s_14261ee60_36 s_140014c60_34
#define s_14261eff0_32 s_14005d3e0_34
#define s_14261f020_32 s_14005d3e0_34
#define s_1455b0060_1 s_141123210_0

struct s_14261e690_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14261e690_32) == 16, "");
struct s_14261ee60_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14261ee60_32) == 48, "");
struct s_14261ee60_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14261ee60_33) == 48, "");
struct s_14261ee60_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[22];
    uint16_t f0x2e_16;
    uint8_t _pad_0x30[32];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[56];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[56];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14261ee60_35) == 209, "");

struct s_1403ce5d0_3;
struct s_1403ce5d0_3;
struct s_1402150f0_33;
struct s_1400c69e0_33;
struct s_140005030_32;
struct s_141123210_0;

void sub_14261dc50(struct s_14261dc50_0 *a1);
void sub_14261dc60(struct s_14261dc60_0 *a1);
void sub_14261dc70(void);
void sub_14261ddc0(uint64_t a1);
void sub_14261df20(void *a1, struct s_1455b0060_1 *a2, void *a3, struct s_14261df20_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11);
uint64_t sub_14261e380(void);
void sub_14261e3d0(void);
void sub_14261e690(void);
void sub_14261e810(uint32_t a1);
uint128_t sub_14261ea50(void *a1);
void sub_14261ea60(void);
void sub_14261ee30(struct s_14261ee30_0 *a1, struct s_14261ee30_1 *a2);
void sub_14261ee60(void);
void sub_14261efe0(uint8_t a1);
__regs_t sub_14261eff0(uint32_t a1);
__regs_t sub_14261f020(uint32_t a1);

#ifdef __cplusplus
}
#endif
