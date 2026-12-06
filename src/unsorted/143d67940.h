#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d67a50_1 s_1400016d0_33
#define s_143d67940_32 s_140001440_34
#define s_143d67a20_32 s_140001550_33
#define s_143d67a50_32 s_140049ac0_32
#define s_143d67a50_33 s_14004a9e0_33
#define s_143d67a50_36 s_14000b5b0_33

struct s_143d67940_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[145];
    uint8_t f0xf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d67940_0) == 242, "");
struct s_143d67a50_0 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[16];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d67a50_0) == 340, "");
struct s_143d67a50_34 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d67a50_34) == 224, "");
struct s_143d67a50_35 {
    uint8_t _pad_0x0[452];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[28];
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d67a50_35) == 496, "");
struct s_143d68110_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d68110_0) == 224, "");
struct s_143d68110_32 {
    uint8_t _pad_0x0[452];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d68110_32) == 464, "");
#define s_143d67f30_32 class_146628a10

struct class_146545c10;
struct s_143d67940_0;
struct s_143d67a50_0;
struct s_1400016d0_33;
struct s_143d68110_0;

int32_t sub_143d67940(struct s_143d67940_0 *a1);
void *sub_143d67a00(void *a1, uint16_t a2, uint32_t a3);
int32_t sub_143d67a20(int16_t a1, uint64_t a2);
void sub_143d67a50(struct s_143d67a50_0 *a1, struct s_143d67a50_1 *a2);
void sub_143d68110(struct s_143d68110_0 *a1);

#ifdef __cplusplus
}
#endif
