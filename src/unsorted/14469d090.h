#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14469d090_1 s_1400016d0_33
#define s_14469d170_1 s_1400016d0_33
#define s_14469d090_2 s_14008e810_34
#define s_14469d090_32 s_140001440_32
#define s_14469d090_33 s_14013b300_32
#define s_14469d090_34 s_140082520_32

struct s_14469d090_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[520];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[76];
    uint8_t f0x270_8;
    uint8_t _pad_0x271[2094];
    uint8_t f0xa9f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469d090_0) == 2720, "");
struct s_14469d170_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[20];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[25];
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[6];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[2];
    uint8_t f0xb3_8;
    uint8_t _pad_0xb4[36];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[79];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[240];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[76];
    uint8_t f0x270_8;
    uint8_t _pad_0x271[895];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[88];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[2051];
    uint8_t f0xe5b_8;
    uint8_t _pad_0xe5c[24588];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469d170_0) == 28272, "");
struct s_14469d170_32 {
    uint8_t _pad_0x0[59];
    uint8_t f0x3b_8;
    uint8_t _pad_0x3c[324];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469d170_32) == 388, "");

struct s_14469d090_0;
struct s_1400016d0_33;
struct s_14008e810_34;
struct s_14469d170_0;
struct s_1400016d0_33;

int32_t sub_14469d090(struct s_14469d090_0 *a1, struct s_14469d090_1 *a2, struct s_14469d090_2 *a3);
int8_t sub_14469d170(struct s_14469d170_0 *a1, struct s_14469d170_1 *a2, struct s_14469d090_2 *a3);

#ifdef __cplusplus
}
#endif
