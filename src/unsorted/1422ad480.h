#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422ad480_0 {
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ad480_0) == 1200, "");
struct s_1422ad4a0_0 {
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ad4a0_0) == 1208, "");
struct s_1422ad500_0 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint16_t f0x188_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ad500_0) == 394, "");
struct s_1422ad500_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[176];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ad500_1) == 260, "");
struct s_1422ad500_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ad500_2) == 34, "");

struct s_1422ad480_0;
struct s_1422ad4a0_0;
struct s_1422ad500_0;
struct s_1422ad500_1;
struct s_1422ad500_2;

uint64_t sub_1422ad480(struct s_1422ad480_0 *a1, struct s_1422ad500_1 *a2);
uint64_t sub_1422ad4a0(struct s_1422ad4a0_0 *a1, struct s_1422ad500_1 *a2);
int32_t sub_1422ad4c0(void *a1, int32_t a2);
void *sub_1422ad4e0(void *a1, int32_t a2);
uint64_t sub_1422ad500(struct s_1422ad500_0 *a1, struct s_1422ad500_1 *a2, struct s_1422ad500_2 *a3);

#ifdef __cplusplus
}
#endif
