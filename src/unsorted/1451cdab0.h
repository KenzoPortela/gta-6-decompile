#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451cdab0_0 s_14030b6b0_0
#define s_1451cdc20_2 s_1451cdbe0_2

struct s_1451cdbe0_2 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[137];
    uint8_t f0xf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cdbe0_2) == 242, "");
struct s_1451cdc50_1 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[153];
    uint8_t f0xf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cdc50_1) == 242, "");

struct s_14030b6b0_0;
struct s_1451cdbe0_2;
struct s_1451cdbe0_2;
struct s_1451cdc50_1;

int32_t sub_1451cdab0(struct s_1451cdab0_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5);
int8_t sub_1451cdbe0(uint8_t a1, uint64_t a2, struct s_1451cdbe0_2 *a3, void *a4);
int32_t sub_1451cdc20(uint8_t a1, uint64_t a2, struct s_1451cdc20_2 *a3);
int32_t sub_1451cdc50(uint64_t a1, struct s_1451cdc50_1 *a2, uint32_t a3, uint64_t a4);
int32_t sub_1451cdc90(uint8_t a1, uint64_t a2, void *a3, void *a4, uint32_t a5);
int8_t sub_1451cdd00(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
