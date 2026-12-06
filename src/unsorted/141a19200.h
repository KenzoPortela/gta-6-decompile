#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a19200_1 s_1400016d0_33
#define s_141a19200_34 s_1401f16c0_32
#define s_141a19200_0 s_140551590_0
#define s_141a19200_32 s_140001550_32
#define s_141a19200_33 s_140001440_34
#define s_141a19200_35 s_1405906d0_36
#define s_141a19200_36 s_140001440_34
#define s_141a19200_38 s_1405906d0_36
#define s_141a19200_39 s_14052eac0_43
#define s_141a19200_40 s_14001cf20_0
#define s_141a19200_41 s_140118cb0_49
#define s_141a19200_42 s_140d0c3d0_34
#define s_141a19200_43 s_140003a10_33
#define s_141a19200_45 s_140065f80_16
#define s_141a19200_46 s_140003a10_33
#define s_141a19200_47 s_1400019e0_34
#define s_141a19200_48 s_1400019e0_34
#define s_141a19200_49 s_1400019e0_34
#define s_141a19200_50 s_1400019e0_34
#define s_141a19200_51 s_14014e8f0_33
#define s_141a19200_52 s_140df5050_90
#define s_141a19200_53 s_140a0a0c0_40
#define s_141a19200_54 s_1400019e0_34
#define s_141a19200_55 s_140051d40_34
#define s_141a19200_56 s_140003c30_33

struct s_141a19200_37 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a19200_37) == 52, "");
struct s_141a19200_44 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a19200_44) == 5154, "");

struct s_140551590_0;
struct s_1400016d0_33;

uint64_t sub_141a19200(struct s_141a19200_0 *a1, struct s_141a19200_1 *a2, uint8_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
