#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429233b0_1 s_1400044d0_16
#define s_1429233b0_2 s_1400044d0_16
#define s_142923450_2 s_14007c4d0_32
#define s_142923670_33 s_1401f48c0_37
#define s_142923b30_1 s_140001550_33
#define s_142923c10_32 s_140001550_32
#define s_142923c10_33 s_140003a10_33
#define s_142923c10_34 s_140046740_34

struct s_1429233b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429233b0_0) == 60, "");
struct s_142923670_0 {
    uint8_t _pad_0x0[49496];
    uint64_t f0xc158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142923670_0) == 49504, "");
struct s_142923670_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142923670_32) == 28, "");
struct s_142923730_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[276];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[3];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[48960];
    uint32_t f0xc078_32;
    uint8_t _pad_0xc07c[212];
    uint8_t f0xc150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142923730_0) == 49489, "");

struct s_1429233b0_0;
struct s_1400044d0_16;
struct s_1400044d0_16;
struct s_14007c4d0_32;
struct s_142923670_0;
struct s_142923730_0;
struct s_140001550_33;

extern uint8_t g_1476aa907;

int8_t sub_1429233b0(struct s_1429233b0_0 *a1, struct s_1429233b0_1 *a2, struct s_1429233b0_2 *a3, void *a4);
int8_t sub_142923450(void *a1, void *a2, struct s_142923450_2 *a3);
void sub_142923670(struct s_142923670_0 *a1);
void sub_142923730(struct s_142923730_0 *a1, void *a2, uint128_t a3);
uint64_t sub_142923b30(void *a1, struct s_142923b30_1 *a2);
int8_t sub_142923c10(uint64_t a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
