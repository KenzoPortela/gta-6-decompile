#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141597c70_1 s_1415977a0_1
#define s_1415977a0_32 s_14001b020_1
#define s_1415977a0_33 s_140002320_36
#define s_1415977a0_34 s_140002320_36
#define s_141597c70_32 s_140001440_34
#define s_141597c70_33 s_140005030_32
#define s_141597dd0_32 s_140001440_34
#define s_141597f70_0 s_14008ace0_0

struct s_1415977a0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[152];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[144];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415977a0_0) == 368, "");
struct s_1415977a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[143];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[40];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[8];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415977a0_1) == 248, "");
#define s_141597c70_0 class_1464029b0
#define s_141597dd0_0 class_1464029b0

struct s_1415977a0_0;
struct s_1415977a0_1;
#define s_141597c70_0 class_1464029b0
struct class_1464029b0;
struct s_1415977a0_1;
#define s_141597dd0_0 class_1464029b0
struct class_1464029b0;
struct s_14008ace0_0;

extern const uint8_t g_14640b388[];
extern const uint8_t g_14640b3a0[];

int32_t sub_1415977a0(struct s_1415977a0_0 *a1, struct s_1415977a0_1 *a2);
int8_t sub_141597b60(void *a1, void *a2);
void sub_141597c70(struct s_141597c70_0 *a1, struct s_141597c70_1 *a2);
uint64_t sub_141597dd0(struct s_141597dd0_0 *a1, uint64_t a2, void *a3, uint32_t a4);
void *sub_141597f70(struct s_141597f70_0 *a1, void *a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
