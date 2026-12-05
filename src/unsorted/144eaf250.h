#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eafe00_35 s_14002cd70_0
#define s_144eb01a0_0 s_14002cd70_0
#define s_144eaf350_33 s_140068c00_37
#define s_144eafc30_0 s_142678940_0
#define s_144eafd10_0 s_142678940_0
#define s_144eb0270_0 s_142678940_0
#define s_144eafc30_2 s_142678940_1
#define s_144eaf250_32 s_140001440_34
#define s_144eaf350_32 s_140001550_32
#define s_144eaf350_34 s_140003a10_33
#define s_144eaf350_35 s_140003fc0_33
#define s_144eaf350_36 s_140003fc0_33
#define s_144eaf350_38 s_140003a10_33
#define s_144eaf9e0_0 s_14003ba20_0
#define s_144eafe00_32 s_140001550_32
#define s_144eafe00_33 s_140003a10_33
#define s_144eafe00_34 s_1401df2a0_37
#define s_144eafe00_36 s_140019720_34
#define s_144eafe00_39 s_140019720_34
#define s_144eafe00_40 s_14003d350_38
#define s_144eb00f0_32 s_1400019e0_34
#define s_144eb01a0_32 s_140076200_36
#define s_144eb0270_1 s_14019fcc0_41

struct s_144eafb80_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eafb80_0) == 168, "");
struct s_144eafbf0_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eafbf0_0) == 172, "");
struct s_144eafc30_1 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t f0x84_8;
    uint8_t f0x85_8;
    uint8_t f0x86_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eafc30_1) == 135, "");
struct s_144eafe00_37 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[55];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[84];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eafe00_37) == 208, "");
#define s_144eafe00_38 class_1462e6510
#define s_144eaf350_0 class_1462e68f0
#define s_144eb00f0_0 class_1462e68f0
#define s_144eaf350_37 class_146628a10

struct class_1462e68f0;
struct s_142678940_1;
#define s_144eaf350_0 class_1462e68f0
struct class_1462e68f0;
struct s_14003ba20_0;
struct s_144eafb80_0;
struct s_144eafbf0_0;
struct s_142678940_0;
struct s_144eafc30_1;
struct s_142678940_1;
struct s_142678940_0;
struct s_14002cd70_0;
struct s_142678940_0;
struct s_14019fcc0_41;

extern uint32_t g_1477be8e0;
extern uint32_t g_1477be8e4;
extern uint32_t g_14788fb64;

void sub_144eaf250(void);
void sub_144eaf350(struct s_144eaf350_0 *a1);
int32_t sub_144eaf9e0(struct s_144eaf9e0_0 *a1, void *a2, void *a3, void *a4);
int8_t sub_144eafb80(struct s_144eafb80_0 *a1, void *a2, void *a3, void *a4);
uint128_t sub_144eafbf0(struct s_144eafbf0_0 *a1, void *a2, void *a3);
uint128_t sub_144eafc30(struct s_144eafc30_0 *a1, struct s_144eafc30_1 *a2, struct s_144eafc30_2 *a3);
float sub_144eafd10(struct s_144eafd10_0 *a1, struct s_142678940_1 *a2);
void class_1462e68f0__vf52(struct class_1462e68f0 *self);
void *sub_144eb0080(uint32_t a1);
uint64_t sub_144eb00f0(struct class_1462e68f0 *a1);
uint64_t sub_144eb01a0(struct s_144eb01a0_0 *a1);
float sub_144eb0270(struct s_144eb0270_0 *a1, struct s_144eb0270_1 *a2);

#ifdef __cplusplus
}
#endif
