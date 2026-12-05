#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141511190_32 s_1400552e0_1
#define s_141511320_1 s_140b18890_32
#define s_141511340_34 s_141511340_33

struct s_141511340_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511340_32) == 128, "");
struct s_141511340_33 {
    uint8_t _pad_0x0[1600];
    union { uint32_t f0x640_32; float f0x640_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511340_33) == 1604, "");
#define s_141511190_0 class_1461da120
#define s_1415112e0_0 class_1461da120
#define s_141511340_1 class_1461da120

struct class_1461d8840;
struct class_1461da120;
struct s_140b18890_32;

int32_t sub_141511190(struct class_1461da120 *a1);
double sub_1415112e0(struct class_1461da120 *a1);
uint128_t sub_141511320(uint128_t a1, struct s_141511320_1 *a2);
uint64_t sub_141511340(void *a1, struct class_1461d8840 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
