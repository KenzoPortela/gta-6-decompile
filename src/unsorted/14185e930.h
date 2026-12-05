#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185e930_33 s_140001440_34
#define s_14185ed90_32 s_140051d40_34
#define s_14185ed90_33 s_1400019e0_34
#define s_14185f110_32 s_14000bb80_33
#define s_14185f220_0 s_140040120_33

struct s_14185e930_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[142];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[40];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185e930_32) == 209, "");
struct s_14185ed40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185ed40_0) == 76, "");
struct s_14185ed90_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[9];
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185ed90_0) == 74, "");

struct s_14185ed40_0;
struct s_14185ed90_0;
struct s_140040120_33;

extern uint8_t g_1492db098[];
extern uint8_t g_1492db0a0[];
extern uint32_t g_1492db140;
extern uint32_t g_1492db148;
extern uint8_t g_1492db150[];
extern uint32_t g_1492db1d4;
extern uint32_t g_1492db1d8;
extern uint8_t g_1492db1e0[];
extern uint8_t g_1492db220[];
extern uint32_t g_1492db224;
extern uint32_t g_1492db228;
extern uint32_t g_14a02df30;
extern uint32_t g_14a02df34;
extern uint32_t g_14a02df38;
extern uint32_t g_14a02df3c;
extern uint32_t g_14a02df40;
extern uint32_t g_14a02df48;

void sub_14185e930(void);
struct s_14185ed40_0 *sub_14185ed40(struct s_14185ed40_0 *a1, void *a2, float a3);
int8_t sub_14185ed90(struct s_14185ed90_0 *a1);
int8_t sub_14185f0a0(void *a1);
int8_t sub_14185f100(void);
int32_t sub_14185f110(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
void sub_14185f180(void *a1, void *a2);
int8_t sub_14185f220(struct s_14185f220_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
