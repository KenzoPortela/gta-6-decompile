#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442fd130_37 s_14008e810_0
#define s_1442fd130_32 s_140001440_32
#define s_1442fd130_35 s_140004850_16
#define s_1442fd130_36 s_14143a340_33

struct s_1442fd130_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fd130_0) == 34, "");
struct s_1442fd130_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fd130_33) == 251, "");
#define s_1442fd130_34 class_14653e240

struct s_1442fd130_0;

void sub_1442fd130(struct s_1442fd130_0 *a1);

#ifdef __cplusplus
}
#endif
