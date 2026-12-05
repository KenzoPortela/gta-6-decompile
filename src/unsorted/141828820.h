#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141828820_1 s_1410d9de0_32
#define s_141828820_34 s_1410d9de0_34
#define s_141828820_37 s_141392d00_1
#define s_141828820_35 s_140003340_34
#define s_1418289b0_16 s_14006a130_0
#define s_1418289b0_33 s_14000bb80_33
#define s_1418289b0_34 s_1400065c0_32
#define s_1418289b0_35 s_14006a130_0
#define s_1457ca020_0 s_1400016d0_33

struct s_141828820_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828820_32) == 48, "");
struct s_141828820_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828820_33) == 104, "");
struct s_141828820_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828820_36) == 48, "");
struct s_1418289b0_32 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418289b0_32) == 120, "");
#define s_141828820_0 class_146545ae0

struct class_146545ae0;
struct s_1410d9de0_32;
struct s_14006a130_0;
struct s_1400016d0_33;

void sub_141828820(struct class_146545ae0 *a1, struct s_141828820_1 *a2);
struct s_1418289b0_16 *sub_1418289b0(struct s_1457ca020_0 *a1, uint32_t a2);
int8_t sub_141828ab0(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
