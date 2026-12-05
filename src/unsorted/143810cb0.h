#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143810cb0_2 s_1403303f0_32
#define s_143810cb0_0 s_140950df0_0
#define s_143810cb0_33 s_140049890_33
#define s_143810cb0_35 s_14022c3e0_34
#define s_1438111b0_0 s_140003fc0_0
#define s_1438111b0_32 s_140049890_33
#define s_1438111b0_33 s_1404a1f50_33
#define s_1438111b0_34 s_1400095e0_32
#define s_1438113a0_1 s_141b91be0_0

struct s_143810cb0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143810cb0_32) == 48, "");
struct s_143810cb0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143810cb0_34) == 36, "");
struct s_143811450_0 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143811450_0) == 40, "");

struct s_140950df0_0;
struct s_1403303f0_32;
struct s_140003fc0_0;
struct s_141b91be0_0;
struct s_143811450_0;

int32_t sub_143810cb0(struct s_143810cb0_0 *a1, uint64_t a2, struct s_143810cb0_2 *a3);
void sub_1438111b0(struct s_1438111b0_0 *a1, void *a2);
uint64_t sub_1438113a0(void *a1, struct s_1438113a0_1 *a2, uint32_t a3);
int16_t sub_143811420(void *a1, uint32_t a2);
int16_t sub_143811430(void *a1, void *a2, uint32_t a3, uint16_t a4);
int16_t sub_143811450(struct s_143811450_0 *a1, void *a2, uint16_t a3);
int8_t sub_1438114e0(int32_t a1);

#ifdef __cplusplus
}
#endif
