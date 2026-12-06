#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14208a190_32 s_1400016d0_33
#define s_14208a190_37 s_14002ca80_1
#define s_14208a190_2 s_14002cd70_0
#define s_14208a190_1 s_1401936f0_32
#define s_14208a190_33 s_1401936f0_33
#define s_14208a190_34 s_14004a9e0_33
#define s_14208a190_36 s_140003340_34
#define s_14208a190_38 s_14018d860_34
#define s_14208a190_39 s_1400095a0_32
#define s_14208a190_40 s_140003340_34

struct s_14208a190_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[536];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[10];
    uint8_t f0x236_8;
    uint8_t _pad_0x237[1105];
    uint32_t f0x688_32;
    uint8_t _pad_0x68c[468];
    uint64_t f0x860_64;
    uint8_t _pad_0x868[76];
    union { uint32_t f0x8b4_32; float f0x8b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208a190_0) == 2232, "");
#define s_14208a190_35 class_1463e5de0

struct s_14208a190_0;
struct s_1401936f0_32;
struct s_14002cd70_0;

void sub_14208a190(struct s_14208a190_0 *a1, struct s_14208a190_1 *a2, struct s_14208a190_2 *a3);

#ifdef __cplusplus
}
#endif
