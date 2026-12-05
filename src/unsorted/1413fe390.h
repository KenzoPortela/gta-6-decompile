#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413fe390_32 s_14079a8e0_32
#define s_1413fe390_1 s_140001830_35
#define s_1413fe700_0 s_1413fe390_35
#define s_1413fe390_37 s_14005bce0_43
#define s_1413fe390_38 s_140064f50_34

struct s_1413fe390_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe390_0) == 40, "");
struct s_1413fe390_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[21];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe390_33) == 110, "");
struct s_1413fe390_34 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[36];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[12];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[76];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe390_34) == 336, "");
struct s_1413fe390_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe390_35) == 20, "");
struct s_1413fe390_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe390_36) == 20, "");
struct s_1413fe390_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe390_39) == 16, "");

struct s_1413fe390_0;
struct s_140001830_35;
struct s_1413fe390_35;

uint64_t sub_1413fe390(struct s_1413fe390_0 *a1, struct s_1413fe390_1 *a2, uint64_t a3);
int8_t sub_1413fe700(struct s_1413fe700_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
