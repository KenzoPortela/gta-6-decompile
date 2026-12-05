#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145099c80_34 s_145099c80_33
#define s_145099c80_35 s_145099c80_33

struct s_145099c80_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[11184];
    uint8_t f0x2bc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145099c80_0) == 11201, "");
struct s_145099c80_32 {
    uint8_t _pad_0x0[1044];
    uint32_t f0x414_32;
    uint64_t f0x418_64;
    uint8_t _pad_0x420[84];
    uint32_t f0x474_32;
    uint64_t f0x478_64;
    uint8_t _pad_0x480[468];
    uint32_t f0x654_32;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145099c80_32) == 1632, "");
struct s_145099c80_33 {
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
    uint8_t _pad_0x129[15];
    uint8_t f0x138_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145099c80_33) == 313, "");
struct s_145099f10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[264];
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[10];
    uint8_t f0x124_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145099f10_0) == 293, "");
#define s_145099ec0_0 class_14646e7e0
#define s_145099f50_0 class_14646e7e0

struct class_1463de920;
#define s_145099ec0_0 class_14646e7e0
struct class_14646e7e0;
struct s_145099f10_0;
#define s_145099f50_0 class_14646e7e0
struct class_14646e7e0;

uint64_t sub_145099c80(struct class_1463de920 *a1);
int32_t sub_145099ec0(struct s_145099ec0_0 *a1, uint32_t a2);
int8_t sub_145099f10(struct s_145099f10_0 *a1, uint32_t a2);
int32_t sub_145099f50(struct s_145099f50_0 *a1, int64_t a2);

#ifdef __cplusplus
}
#endif
