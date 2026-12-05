#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417877c0_0 s_1417876c0_33
#define s_1417877c0_32 s_140001550_32
#define s_1417877c0_33 s_140003a10_33
#define s_1417877c0_34 s_140003fc0_33
#define s_1417877c0_35 s_140223f00_32

struct s_1417876c0_32 {
    uint8_t _pad_0x0[32];
    union { uint64_t f0x20_64; double f0x20_f64; };
    uint8_t _pad_0x28[140];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417876c0_32) == 184, "");
struct s_1417876c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417876c0_33) == 36, "");
struct s_1417877c0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417877c0_36) == 136, "");

struct class_146705830;
struct s_1417876c0_33;

uint64_t sub_1417877c0(struct s_1417877c0_0 *a1);

#ifdef __cplusplus
}
#endif
