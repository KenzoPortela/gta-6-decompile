#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414daf60_0 s_1401b13b0_0
#define s_1414db100_33 s_1414db100_32
#define s_1414db100_34 s_1400feec0_32

struct s_1414db100_0 {
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[100];
    uint32_t f0x294_32;
    uint8_t _pad_0x298[500];
    uint8_t f0x48c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414db100_0) == 1165, "");
struct s_1414db100_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414db100_32) == 40, "");
#define s_1414daf60_1 class_14626b050

struct s_1401b13b0_0;
#define s_1414daf60_1 class_14626b050
struct class_14626b050;
struct s_1414db100_0;

uint128_t sub_1414daf60(struct s_1414daf60_0 *a1, struct s_1414daf60_1 *a2);
int8_t sub_1414db0f0(uint32_t a1, uint8_t a2);
void sub_1414db100(struct s_1414db100_0 *a1);

#ifdef __cplusplus
}
#endif
