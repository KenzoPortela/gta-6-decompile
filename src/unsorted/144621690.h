#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144621690_1 s_1400016d0_33
#define s_1446219a0_0 s_1400016d0_33
#define s_144621690_32 s_1400095a0_32
#define s_144621690_35 s_140066dc0_40
#define s_1446219a0_32 s_140001830_35
#define s_1452396a0_1 s_140acc9a0_0

struct s_144621690_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144621690_33) == 16, "");
struct s_144621690_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144621690_34) == 40, "");
struct s_144621b00_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint16_t f0xaa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144621b00_32) == 172, "");

struct class_146205b90;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140acc9a0_0;

uint64_t sub_1446219a0(struct s_1446219a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9);
uint64_t sub_144621ab0(uint32_t a1, struct s_1452396a0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5);
void *sub_144621b00(uint32_t a1);

#ifdef __cplusplus
}
#endif
