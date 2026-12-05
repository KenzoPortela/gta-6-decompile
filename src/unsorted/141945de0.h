#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141945e30_32 s_14006a130_0
#define s_141946130_0 s_141945e60_0

struct s_141945e30_0 {
    uint8_t _pad_0x0[1344];
    uint64_t f0x540_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945e30_0) == 1352, "");
struct s_141945e60_0 {
    uint8_t _pad_0x0[2396];
    uint32_t f0x95c_32;
    uint32_t f0x960_32;
    uint8_t _pad_0x964[20];
    uint32_t f0x978_32;
    uint8_t _pad_0x97c[4];
    uint32_t f0x980_32;
    uint8_t _pad_0x984[44];
    uint32_t f0x9b0_32;
    uint8_t _pad_0x9b4[280];
    uint32_t f0xacc_32;
    uint8_t _pad_0xad0[28];
    uint32_t f0xaec_32;
    uint8_t _pad_0xaf0[28];
    uint32_t f0xb0c_32;
    uint8_t _pad_0xb10[56];
    uint32_t f0xb48_32;
    uint8_t _pad_0xb4c[75];
    uint8_t f0xb97_8;
    uint8_t f0xb98_8;
    uint8_t _pad_0xb99[1];
    uint8_t f0xb9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945e60_0) == 2971, "");
struct s_141945e60_1 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[4];
    uint8_t f0x3f_8;
    uint8_t _pad_0x40[80];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[28];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[60];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[24];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[24];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[48];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[1284];
    uint32_t f0x678_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945e60_1) == 1660, "");

struct s_141945e30_0;
struct s_141945e60_0;
struct s_141945e60_1;
struct s_141945e60_0;

void sub_141945de0(void *a1);
void sub_141945e30(struct s_141945e30_0 *a1);
void sub_141945e60(struct s_141945e60_0 *a1, struct s_141945e60_1 *a2);
int32_t sub_141946130(struct s_141946130_0 *a1);

#ifdef __cplusplus
}
#endif
