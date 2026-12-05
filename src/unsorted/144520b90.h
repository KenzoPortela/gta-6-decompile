#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144520cf0_0 s_140bee830_0
#define s_144520b90_32 s_1400fb700_33
#define s_144520b90_33 s_140050480_35
#define s_144520cb0_0 s_144520c30_0
#define s_1420f5270_1 s_140006c10_32
#define s_1420f5270_2 s_141b1d310_1
#define s_141b1d310_1 s_140be5180_34

struct s_144520c30_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144520c30_0) == 140, "");
struct s_144520ce0_0 {
    uint8_t _pad_0x0[10060];
    uint32_t f0x274c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144520ce0_0) == 10064, "");

struct class_146627820;
struct class_146628200;
struct s_140006c10_32;
struct s_140be5180_34;
struct s_144520c30_0;
struct s_144520c30_0;
struct s_140bee830_0;

void sub_144520c30(struct s_144520c30_0 *a1, void *a2, uint32_t a3);
void sub_144520cb0(struct s_144520cb0_0 *a1, uint32_t a2);
int8_t sub_144520ce0(struct class_146627820 *a1);
void sub_144520cf0(struct s_144520cf0_0 *a1, struct s_1420f5270_1 *a2, struct s_1420f5270_2 *a3, void *a4);
int8_t sub_144520d00(struct class_146627820 *a1);
uint64_t sub_144520d20(void *a1);

#ifdef __cplusplus
}
#endif
