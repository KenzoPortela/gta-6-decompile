#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a4ef00_0 s_1400016d0_33
#define s_145a4f090_1 s_1400016d0_33
#define s_145a4f190_32 s_1400016d0_33
#define s_145a4f340_1 s_1400016d0_33
#define s_145a4ef00_35 s_1418c5930_0
#define s_145a4f190_0 s_1418c5930_0
#define s_145a4f340_0 s_1418c5930_0
#define s_145a4f560_0 s_1418c5930_0
#define s_145a4f5e0_0 s_1418c5930_0
#define s_145a4f090_0 s_1418c6080_32
#define s_145a4f190_34 s_1418c6080_32
#define s_145a4f340_2 s_1418c6080_32
#define s_145a4f090_32 s_141cee580_0
#define s_145a4ef00_33 s_140686e30_37
#define s_145a4f090_33 s_140007210_32
#define s_145a4f190_36 s_140007210_32
#define s_145a4f190_37 s_140007210_32
#define s_145a4f340_32 s_140103a80_32
#define s_1418c5b60_0 s_140789fe0_0
#define s_141cedfc0_1 s_140789fe0_34
#define s_141cedfc0_2 s_1400016d0_33

struct s_145a4ef00_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a4ef00_32) == 376, "");
struct s_145a4ef00_34 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a4ef00_34) == 280, "");
struct s_145a4f190_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[339];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a4f190_33) == 376, "");
struct s_145a4f190_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[100];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a4f190_35) == 145, "");
#define s_145a4f090_34 class_1463e5de0

struct s_140789fe0_0;
struct s_140789fe0_34;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1418c6080_32;
struct s_1400016d0_33;
struct s_1418c5930_0;
struct s_1418c5930_0;
struct s_1400016d0_33;
struct s_1418c6080_32;
struct s_1418c5930_0;
struct s_1418c5930_0;

void *sub_145a4ef00(struct s_145a4ef00_0 *a1);
void sub_145a4f050(uint32_t a1, struct s_1418c5b60_0 *a2);
void sub_145a4f090(struct s_145a4f090_0 *a1, struct s_145a4f090_1 *a2);
void sub_145a4f190(struct s_145a4f190_0 *a1, uint8_t a2);
struct s_145a4f340_0 *sub_145a4f340(struct s_145a4f340_0 *a1, struct s_145a4f340_1 *a2, struct s_145a4f340_2 *a3);
void sub_145a4f560(struct s_145a4f560_0 *a1, struct s_141cedfc0_1 *a2, struct s_141cedfc0_2 *a3);
void sub_145a4f5e0(struct s_145a4f5e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
