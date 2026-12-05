#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442f0bd0_37 s_1400016d0_33
#define s_1442f0bd0_32 s_1401bcff0_0
#define s_1442f0bd0_33 s_140212fd0_33
#define s_1442f0bd0_34 s_1442c1270_0
#define s_1442f0bd0_38 s_1400ca9a0_35
#define s_1442f0bd0_39 s_140295220_33

struct s_1442f0bd0_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f0bd0_2) == 72, "");
struct s_1442f0bd0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f0bd0_35) == 40, "");
struct s_1442f0bd0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f0bd0_36) == 48, "");
#define s_1442f1c20_0 class_146699e40

struct class_1465ca980;
struct s_1442f0bd0_2;
#define s_1442f1c20_0 class_146699e40
struct class_146699e40;

uint128_t sub_1442f1bc0(void *a1, void *a2, void *a3);
int8_t sub_1442f1bf0(void *a1, uint8_t a2);
float sub_1442f1c20(struct s_1442f1c20_0 *a1);

#ifdef __cplusplus
}
#endif
