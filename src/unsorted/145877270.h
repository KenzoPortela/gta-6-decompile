#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458772c0_1 s_141b79280_1
#define s_1458773a0_0 s_141b79390_0
#define s_1458772c0_0 s_1400f9050_37
#define s_1458773a0_1 s_141b79390_33

struct s_145877270_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145877270_0) == 12, "");
struct s_145877270_32 {
    uint8_t _pad_0x0[12712];
    uint64_t f0x31a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145877270_32) == 12720, "");
struct s_1458772c0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458772c0_2) == 121, "");

struct s_145877270_0;
struct s_1400f9050_37;
struct s_141b79280_1;
struct s_1458772c0_2;
struct s_141b79390_0;
struct s_141b79390_33;

int32_t sub_145877270(struct s_145877270_0 *a1, uint64_t a2, struct s_1458772c0_2 *a3, uint64_t a4);
int32_t sub_1458772c0(struct s_1458772c0_0 *a1, struct s_1458772c0_1 *a2, struct s_1458772c0_2 *a3, uint64_t a4);
int8_t sub_1458773a0(struct s_1458773a0_0 *a1, struct s_1458773a0_1 *a2);

#ifdef __cplusplus
}
#endif
