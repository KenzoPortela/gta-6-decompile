#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b45cb0_0 s_14044be70_33
#define s_142b45d10_0 s_14003dfb0_32
#define s_142b45d40_32 s_14003d350_38
#define s_142b45d40_33 s_1400019e0_34
#define s_142b45d40_34 s_140001440_34

struct s_142b45d40_0 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[23];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b45d40_0) == 137, "");
struct s_142b45d40_1 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint8_t _pad_0x240[1608];
    uint64_t f0x888_64;
    uint8_t _pad_0x890[64];
    uint8_t f0x8d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b45d40_1) == 2257, "");

struct class_14632f570;
struct s_14044be70_33;
struct s_14003dfb0_32;
struct s_142b45d40_0;
struct s_142b45d40_1;

int8_t sub_142b45cb0(struct s_142b45cb0_0 *a1);
uint64_t sub_142b45ce0(void *a1);
void sub_142b45d10(struct s_142b45d10_0 *a1);
float sub_142b45d20(void);
float sub_142b45d30(void);
int32_t sub_142b45d40(struct s_142b45d40_0 *a1, struct s_142b45d40_1 *a2);

#ifdef __cplusplus
}
#endif
