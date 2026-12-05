#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145529730_33 s_140001440_32
#define s_145529730_34 s_140001440_32
#define s_145529730_36 s_140001440_32
#define s_145529730_38 s_140001440_32
#define s_145529730_39 s_140073760_0
#define s_145529730_40 s_1416934f0_34
#define s_145529730_41 s_140080cb0_32
#define s_145529730_42 s_140001440_32
#define s_145529730_43 s_140001440_32
#define s_145529730_44 s_140001440_32
#define s_145529730_45 s_140003340_34
#define s_145529730_46 s_140001440_32
#define s_145529730_47 s_140025f40_2
#define s_145529730_48 s_140025f40_2
#define s_145529730_49 s_140005a50_0
#define s_145529730_50 s_140005a50_0
#define s_145529730_51 s_140005a50_0
#define s_145529730_52 s_140005a50_0
#define s_145529730_53 s_140005a50_0
#define s_145529730_54 s_140001440_32
#define s_145529730_55 s_1400e7bc0_33

struct s_145529730_35 {
    uint8_t _pad_0x0[708];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[33];
    uint8_t f0x2f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145529730_35) == 754, "");
struct s_145529730_37 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145529730_37) == 120, "");
struct s_145529730_56 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[4800];
    union { uint32_t f0x13d8_32; float f0x13d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145529730_56) == 5084, "");
#define s_145529730_32 class_1465fb480
#define s_145529730_0 class_14662f2f0

struct class_14662f2f0;

extern uint8_t g_149e2faa4;
extern uint8_t g_149e2fab4;
extern uint8_t g_149e2fb14;

float sub_145529730(struct class_14662f2f0 *a1);

#ifdef __cplusplus
}
#endif
