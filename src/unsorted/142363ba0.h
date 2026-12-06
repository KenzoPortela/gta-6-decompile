#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142363cb0_32 s_1400016d0_33
#define s_142363ba0_0 s_1408b1290_0
#define s_142363c40_35 s_140285ff0_54

struct s_142363c40_32 {
    uint8_t _pad_0x0[5448];
    uint64_t f0x1548_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142363c40_32) == 5456, "");
struct s_142363c40_33 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[4];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142363c40_33) == 20, "");
struct s_142363c40_34 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142363c40_34) == 416, "");
struct s_142363cb0_0 {
    uint8_t _pad_0x0[1683];
    uint8_t f0x693_8;
    uint8_t f0x694_8;
    uint8_t _pad_0x695[47];
    uint8_t f0x6c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142363cb0_0) == 1733, "");
#define s_142363ba0_32 class_1463e5de0

struct s_1408b1290_0;
struct s_142363cb0_0;

int8_t sub_142363ba0(struct s_142363ba0_0 *a1);
uint64_t sub_142363c40(void);
uint64_t sub_142363c90(struct s_142363ba0_0 *a1);
void *sub_142363cb0(struct s_142363cb0_0 *a1);

#ifdef __cplusplus
}
#endif
