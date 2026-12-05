#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436b9e40_32 s_140001440_32
#define s_1436b9e40_34 s_1406625f0_38
#define s_1436b9e40_35 s_140003340_34
#define s_1436b9e40_36 s_140001440_34

struct s_1436b9e40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b9e40_1) == 24, "");
struct s_1436b9e40_33 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[180];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b9e40_33) == 300, "");

struct s_1436b9e40_1;

int32_t class_1464a39f0__vf75(uint64_t a1, struct s_1436b9e40_1 *a2);

#ifdef __cplusplus
}
#endif
