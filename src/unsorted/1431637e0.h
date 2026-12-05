#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431637e0_0 s_140014c20_0
#define s_1431637e0_32 s_143163190_32
#define s_1431637e0_33 s_1400535c0_34
#define s_143163910_32 s_140001550_32
#define s_143163910_33 s_140004390_34
#define s_143163910_34 s_140003a10_33
#define s_143163910_35 s_140096f50_141

struct s_143163910_0 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143163910_0) == 192, "");

struct class_1463cdd30;
struct s_143163910_0;

void sub_1431637e0(struct class_1463cdd30 *a1, uint32_t a2, uint64_t a3, uint32_t a4);
void sub_143163910(struct s_143163910_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
