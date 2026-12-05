#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456df6a0_1 s_1400016d0_33
#define s_1456dfa20_33 s_1400016d0_33
#define s_1456df6a0_34 s_14002fc40_0
#define s_1456dfa20_0 s_1401e87d0_0
#define s_1456dfbc0_0 s_1401e87d0_0
#define s_1456dfa20_32 s_1408e6660_32
#define s_1456df6a0_2 s_1408e68b0_1
#define s_1456dfa10_0 s_14147b610_33
#define s_1456df6a0_35 s_140001440_34

struct s_1456df6a0_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[780];
    uint8_t f0x350_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456df6a0_32) == 849, "");
struct s_1456df6a0_33 {
    uint8_t _pad_0x0[708];
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[28];
    union { uint32_t f0x2e4_32; float f0x2e4_f32; };
    uint8_t _pad_0x2e8[8];
    union { uint32_t f0x2f0_32; float f0x2f0_f32; };
    uint8_t _pad_0x2f4[52];
    uint32_t f0x328_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456df6a0_33) == 812, "");
struct s_1456dfbc0_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[44];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[44];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456dfbc0_32) == 164, "");
#define s_1456dfbc0_33 class_146657060

struct class_146523ca0;
struct s_1400016d0_33;
struct s_1408e68b0_1;
struct s_14147b610_33;

extern const uint8_t g_1465d226c[];
extern uint32_t g_149aa3310;
extern uint32_t g_149aa3314;
extern uint32_t g_149aa3318;
extern uint32_t g_149aa331c;

void sub_1456dfa10(struct s_1456dfa10_0 *a1, float a2);
int32_t sub_1456dfa20(struct class_146523ca0 *a1);
float sub_1456dfbc0(struct class_146523ca0 *a1);
int8_t sub_1456dfe90(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
