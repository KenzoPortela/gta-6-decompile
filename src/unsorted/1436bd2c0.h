#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436bd2c0_32 s_1400016d0_33
#define s_1436bd2c0_35 s_1400016d0_33
#define s_1436bd2c0_1 s_14014d5f0_0
#define s_1436bd2c0_34 s_140293fa0_33
#define s_1436bd2c0_36 s_14000a5e0_32
#define s_1436bd2c0_37 s_140003a10_33
#define s_1436bd2c0_38 s_14036aec0_32
#define s_1436bd2c0_40 s_14021f2c0_36
#define s_1436bd2c0_41 s_14303e0f0_33
#define s_1436bc8a0_0 s_1400699b0_34

struct s_1436bd2c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bd2c0_33) == 24, "");
struct s_1436bd2c0_39 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bd2c0_39) == 304, "");

struct s_1400699b0_34;
struct s_14014d5f0_0;

int32_t sub_1436bd2c0(struct s_1436bc8a0_0 *a1, struct s_1436bd2c0_1 *a2);

#ifdef __cplusplus
}
#endif
