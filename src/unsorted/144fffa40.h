#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fffa90_0 s_1402017b0_2
#define s_144f135d0_0 s_14010ff10_33
#define s_1402017b0_2 s_14006eb50_1

struct s_144fffa90_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[164];
    uint16_t f0xb4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fffa90_1) == 182, "");
struct s_144fffa90_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fffa90_32) == 72, "");
#define s_144fffba0_0 class_1465f7e20

struct s_14010ff10_33;
struct s_14006eb50_1;
struct s_144fffa90_1;
#define s_144fffba0_0 class_1465f7e20
struct class_1465f7e20;

int32_t sub_144fffa40(uint32_t a1, uint32_t a2, uint32_t a3);
int8_t sub_144fffa50(void *a1, uint32_t a2);
int32_t sub_144fffa60(uint32_t a1, uint32_t a2, uint32_t a3);
int8_t sub_144fffa90(struct s_144fffa90_0 *a1, struct s_144fffa90_1 *a2, uint32_t a3);
void *sub_144fffaf0(uint32_t a1);
int32_t sub_144fffb00(struct s_144f135d0_0 *a1, void *a2, uint32_t a3);
int32_t sub_144fffb50(void *a1, uint32_t a2, int32_t a3);
void sub_144fffba0(struct s_144fffba0_0 *a1, void *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint16_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
