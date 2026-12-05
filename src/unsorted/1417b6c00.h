#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b6c00_1 s_1400016d0_33
#define s_1417b6c00_0 s_1403c5e10_32
#define s_1417b6c00_32 s_140001550_32
#define s_1417b6c00_33 s_140003a10_33
#define s_1417b6c00_35 s_140003a10_33
#define s_1417b6c00_36 s_140003a10_33
#define s_1417b6c00_37 s_140001550_33
#define s_1417b6c00_38 s_140003ab0_36
#define s_1417b6c00_39 s_1403c84d0_41
#define s_1417b6c00_40 s_140003a10_33
#define s_1417b6c00_41 s_140003a10_33
#define s_140ac8600_0 s_1400016d0_33

struct s_1417b6c00_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b6c00_34) == 112, "");

struct s_1400016d0_33;
struct s_1403c5e10_32;
struct s_1400016d0_33;

int8_t sub_1417b6c00(struct s_1417b6c00_0 *a1, struct s_1417b6c00_1 *a2, struct s_140ac8600_0 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint32_t a11);

#ifdef __cplusplus
}
#endif
