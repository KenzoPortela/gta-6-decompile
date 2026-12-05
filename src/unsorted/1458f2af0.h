#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f2af0_32 s_1402bd670_32
#define s_1458f2af0_34 s_140bd5d80_36
#define s_1458f2af0_35 s_1412dc7a0_34
#define s_1458f2af0_36 s_140b570b0_1
#define s_1458f2b90_32 s_140bd6200_34
#define s_140ea9f40_0 s_14041fc70_0
#define s_141126d90_0 s_1402bfcf0_34
#define s_1411dbb40_1 s_1402bc1e0_32

struct s_1458f2af0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f2af0_1) == 185, "");
struct s_1458f2af0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f2af0_2) == 24, "");
struct s_1458f2af0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f2af0_33) == 72, "");

struct s_14041fc70_0;
struct s_1402bfcf0_34;
struct s_1402bc1e0_32;
struct s_1458f2af0_1;
struct s_1458f2af0_2;

uint64_t sub_1458f2af0(uint64_t a1, struct s_1458f2af0_1 *a2, struct s_1458f2af0_2 *a3, struct s_140ea9f40_0 *a4, uint64_t a5, uint64_t a6);
int32_t sub_1458f2b90(struct s_1411dbb40_1 *a1, struct s_141126d90_0 *a2, struct s_140ea9f40_0 *a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
