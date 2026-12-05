#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ca3780_32 s_140001440_32
#define s_145ca3780_34 s_1403e9490_38
#define s_145ca3780_35 s_1401004e0_33
#define s_145ca3780_36 s_1400ff250_0
#define s_145ca3780_37 s_140144f40_34
#define s_145ca3780_39 s_14000b810_32
#define s_1453d4640_0 s_1423668a0_0

struct s_145ca3780_33 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[39];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ca3780_33) == 72, "");
struct s_145ca3780_38 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[2];
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ca3780_38) == 111, "");
#define s_145ca3780_2 class_1463b7340

struct class_1463b72e0;
struct s_1423668a0_0;

uint64_t sub_145ca3780(struct s_1453d4640_0 *a1, void *a2, struct class_1463b72e0 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
