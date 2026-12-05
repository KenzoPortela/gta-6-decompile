#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14180f710_0 s_1400016d0_33
#define s_14180fab0_0 s_140150c90_32
#define s_14180fc40_0 s_14180fab0_0
#define s_14180fab0_1 s_140066da0_32
#define s_14180fc40_1 s_140066da0_32

struct s_14180f870_1 {
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[120];
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[16];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[20];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[4];
    uint64_t f0x1d8_64;
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[20];
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[4];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[20];
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[20];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[36];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[16];
    uint8_t f0x270_8;
    uint8_t _pad_0x271[23];
    uint8_t f0x288_8;
    uint8_t _pad_0x289[23];
    uint8_t f0x2a0_8;
    uint8_t _pad_0x2a1[23];
    uint8_t f0x2b8_8;
    uint8_t _pad_0x2b9[23];
    uint8_t f0x2d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f870_1) == 721, "");
#define s_14180f5a0_0 class_146376fd0

struct class_146376fd0;
#define s_14180f5a0_0 class_146376fd0
struct class_146376fd0;
struct s_1400016d0_33;
struct s_14180f870_1;
struct s_140150c90_32;
struct s_140066da0_32;
struct s_140150c90_32;
struct s_140066da0_32;

extern const uint8_t g_1463772c4[];

int32_t sub_14180f5a0(struct s_14180f5a0_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5);
uint128_t sub_14180f6f0(void *a1, void *a2, void *a3);
float sub_14180f710(struct s_14180f710_0 *a1, void *a2, uint128_t a3);
void sub_14180fab0(struct s_14180fab0_0 *a1, struct s_14180fab0_1 *a2);
void sub_14180fc40(struct s_14180fc40_0 *a1, struct s_14180fc40_1 *a2);

#ifdef __cplusplus
}
#endif
