#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb3a00_33 s_14044cb70_0
#define s_143bb3a00_1 s_140007210_32
#define s_143bb3a00_34 s_14006a130_0
#define s_143bb3ba0_32 s_140da1fb0_47
#define s_143bb3ba0_33 s_140aa8ce0_37
#define s_143bb3ba0_34 s_1403d9b00_35
#define s_143bb3ba0_35 s_1403c1950_0
#define s_143bb3ba0_37 s_140003c30_33
#define s_143bb3ba0_38 s_140480eb0_39

struct s_143bb3ba0_1 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[206];
    uint16_t f0x2b14_16;
    uint8_t f0x2b16_8;
    uint8_t _pad_0x2b17[1];
    uint16_t f0x2b18_16;
    uint8_t f0x2b1a_8;
    uint8_t _pad_0x2b1b[57];
    uint16_t f0x2b54_16;
    uint8_t f0x2b56_8;
    uint8_t _pad_0x2b57[1];
    uint16_t f0x2b58_16;
    uint8_t f0x2b5a_8;
    uint8_t _pad_0x2b5b[77];
    uint16_t f0x2ba8_16;
    uint8_t f0x2baa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb3ba0_1) == 11179, "");
struct s_143bb3ba0_36 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb3ba0_36) == 4232, "");
#define s_143bb3a00_32 class_146628a10

struct s_140007210_32;
struct s_143bb3ba0_1;

extern uint32_t g_14a9adaf8;

int32_t sub_143bb3a00(uint16_t a1, struct s_143bb3a00_1 *a2);
int8_t sub_143bb3ba0(uint64_t a1, struct s_143bb3ba0_1 *a2);

#ifdef __cplusplus
}
#endif
