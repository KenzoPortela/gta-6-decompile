#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141699980_0 s_14012eab0_0
#define s_1416999e0_0 s_14012eab0_0
#define s_141699b00_0 s_14012eab0_0
#define s_141699ee0_1 s_140d0d810_41
#define s_141699ee0_32 s_140dc2e80_32
#define s_141699ee0_33 s_141609230_33
#define s_14169a820_0 s_14169a210_0
#define s_14169a940_0 s_14169a210_0
#define s_14169a630_0 s_1401fc5c0_126
#define s_14169a800_0 s_14169a630_0
#define s_14169a940_3 s_1400b64e0_34

struct s_141699bd0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[8];
            uint64_t f0x2c_64;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[57];
            uint8_t f0x39_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141699bd0_0) == 60, "");
struct s_14169a210_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[44];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[3012];
    uint32_t f0xc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169a210_0) == 3076, "");
#define s_141699940_0 class_146509fb0
#define s_1416999b0_0 class_14650a110
#define s_141699a30_0 class_14650a270

struct class_14650a110;
struct s_141699bd0_0;
struct s_140d0d810_41;
struct s_14169a210_0;
struct s_1401fc5c0_126;
struct s_1401fc5c0_126;
struct s_14169a210_0;
struct s_14169a210_0;
struct s_1400b64e0_34;

extern uint32_t g_148fe3b18;
extern uint32_t g_148fe3b1c;
extern uint32_t g_148fe3b20;
extern uint32_t g_148fe3b38;

void sub_141699940(struct class_14650a110 *a1);
void sub_141699980(struct class_14650a110 *a1);
void sub_141699990(struct class_14650a110 *a1);
void sub_1416999b0(struct class_14650a110 *a1);
void sub_1416999e0(struct class_14650a110 *a1);
void sub_141699a30(struct class_14650a110 *a1);
int32_t sub_141699ad0(struct s_141699bd0_0 *a1);
float sub_141699ae0(void);
void sub_141699b00(struct class_14650a110 *a1);
int32_t sub_141699bc0(uint32_t a1, struct s_141699ee0_1 *a2);
int32_t sub_141699bd0(struct s_141699bd0_0 *a1);
int32_t sub_141699ee0(uint32_t a1, struct s_141699ee0_1 *a2);
uint64_t sub_14169a210(struct s_14169a210_0 *a1, void *a2, void *a3);
int8_t sub_14169a630(struct s_14169a630_0 *a1, void *a2, uint128_t a3, void *a4);
uint128_t sub_14169a800(struct s_14169a800_0 *a1, void *a2, float a3);
int32_t sub_14169a820(struct s_14169a820_0 *a1, void *a2, uint32_t a3, void *a4);
void sub_14169a940(struct s_14169a940_0 *a1, void *a2, uint64_t a3, struct s_14169a940_3 *a4);

#ifdef __cplusplus
}
#endif
