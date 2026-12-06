#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445f1240_33 s_140285030_32
#define s_1445f1240_42 s_1402bc1e0_32
#define s_1445f16d0_35 s_1402bc1e0_32
#define s_1445f0f10_38 s_1402bd670_32
#define s_1445f0f10_42 s_1402bd670_32
#define s_1445f1240_40 s_1402bd670_32
#define s_1445f1240_44 s_1402bd670_32
#define s_1445f1240_1 s_1402bd790_1
#define s_1445f1240_36 s_140b608c0_33
#define s_1445f0e50_34 s_140d04670_34
#define s_1445f1620_35 s_140d04670_34
#define s_1445f16d0_36 s_140d04670_34
#define s_1445f1240_37 s_1445b6220_0
#define s_1445f0e10_33 s_1401513b0_33
#define s_1445f0e50_33 s_140026960_0
#define s_1445f0f10_32 s_1416fe600_0
#define s_1445f0f10_34 s_141618680_33
#define s_1445f0f10_35 s_140eaede0_1
#define s_1445f0f10_36 s_1400095e0_35
#define s_1445f0f10_40 s_14062c2a0_32
#define s_1445f1240_35 s_140eaede0_1
#define s_1445f1240_38 s_1400095e0_35
#define s_1445f18b0_33 s_1401513b0_33
#define s_144d88970_1 s_1402bd790_1

struct s_1445f0e10_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f0e10_32) == 232, "");
struct s_1445f0f10_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[184];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f0f10_33) == 232, "");
struct s_1445f0f10_37 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[808];
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f0f10_37) == 960, "");
struct s_1445f1240_43 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f1240_43) == 112, "");
struct s_1445f1620_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f1620_33) == 40, "");
struct s_1445f1620_34 {
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f1620_34) == 952, "");
struct s_1445f16d0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f16d0_33) == 40, "");
struct s_1445f16d0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f16d0_34) == 144, "");
struct s_1445f18b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[176];
    uint32_t f0xb8_32;
    uint16_t f0xbc_16;
    uint8_t _pad_0xbe[26];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f18b0_32) == 232, "");
#define s_1445f1240_39 class_146568df0
#define s_1445f1240_34 class_146632c50
#define s_1445f1240_32 class_1466379a0
#define s_1445f1920_32 class_14663d2d0
#define s_1445f0e50_32 class_14663e700
#define s_1445f0f10_39 class_14663e700
#define s_1445f0f10_41 class_14663e700
#define s_1445f1240_41 class_14663e700
#define s_1445f1620_32 class_14663e700
#define s_1445f16d0_32 class_14663e700

struct class_14663def0;
struct s_140d46990_1;
struct s_1402bd790_1;
struct s_1402bd790_1;

void sub_1445f0dc0(void *a1);
int32_t sub_1445f0dd0(void *a1, struct s_144d88970_1 *a2);
int8_t sub_1445f0e10(void *a1, uint32_t a2);
int8_t sub_1445f0e40(void *a1);
void sub_1445f0e50(void *a1);
uint64_t sub_1445f0f10(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t sub_1445f1240(void *a1, struct s_1445f1240_1 *a2);
uint64_t sub_1445f15d0(void *a1, uint16_t a2, uint32_t a3);
void sub_1445f1620(void *a1);
int32_t sub_1445f16d0(void *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5);
int8_t sub_1445f18b0(void *a1);
int32_t sub_1445f1990(void *a1, struct s_140d46990_1 *a2);
void sub_1445f19a0(void *a1);

#ifdef __cplusplus
}
#endif
