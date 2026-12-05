#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141618b30_0 s_140ead6a0_1
#define s_141618b30_1 s_140ead6a0_1
#define s_141618b30_2 s_140ead6a0_1
#define s_141618a00_33 s_140eaf320_0
#define s_1416189c0_0 s_140eb2a30_32
#define s_1416189c0_1 s_140eb2a30_32
#define s_141618700_32 s_140163e40_32
#define s_141618700_34 s_141618700_33
#define s_141618a00_32 s_140007210_32
#define s_140eaf3a0_0 s_140ead6a0_1

struct s_141618680_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618680_32) == 152, "");
struct s_141618680_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618680_33) == 24, "");
struct s_141618700_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618700_33) == 32, "");

#define s_140eaefb0_0 class_146632c50
struct class_146632c50;
struct s_140ead6a0_1;
struct s_140eb2a30_32;
struct s_140eb2a30_32;
struct s_140ead6a0_1;
struct s_140ead6a0_1;
struct s_140ead6a0_1;

int32_t sub_141618680(uint64_t a1);
void sub_141618700(struct s_140eaefb0_0 *a1, uint64_t a2, struct s_1416189c0_0 *a3, uint64_t a4, uint64_t a5);
struct s_1416189c0_0 *sub_1416189c0(struct s_1416189c0_0 *a1, struct s_1416189c0_1 *a2);
void sub_141618a00(void *a1, struct s_140eaf3a0_0 *a2, uint64_t a3, uint64_t a4);
void sub_141618b30(struct s_141618b30_0 *a1, struct s_141618b30_1 *a2, struct s_141618b30_2 *a3);

#ifdef __cplusplus
}
#endif
