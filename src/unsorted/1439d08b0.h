#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439d08b0_36 s_140004430_0
#define s_1439d08b0_47 s_140006660_38
#define s_1439d08b0_32 s_140001550_32
#define s_1439d08b0_34 s_140003a10_33
#define s_1439d08b0_37 s_140003a10_33
#define s_1439d08b0_38 s_140003a10_33
#define s_1439d08b0_39 s_140003a10_33
#define s_1439d08b0_41 s_14002eb40_36
#define s_1439d08b0_42 s_1402aa5c0_1
#define s_1439d08b0_43 s_140003a10_33
#define s_1439d08b0_44 s_140003a10_33
#define s_1439d08b0_45 s_140003a10_33
#define s_1439d08b0_46 s_140003a10_33
#define s_1439d08b0_48 s_140003a10_33
#define s_1439d08b0_49 s_140003a10_33
#define s_144fc6950_2 s_140032520_50

struct s_1439d08b0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[31];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[192];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439d08b0_33) == 276, "");
struct s_1439d08b0_35 {
    uint8_t _pad_0x0[4632];
    uint64_t f0x1218_64;
    uint8_t _pad_0x1220[136];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439d08b0_35) == 4784, "");
struct s_1439d08b0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439d08b0_40) == 16, "");

struct s_140032520_50;

extern uint64_t g_14909a050;

void sub_1439d08b0(uint64_t a1, struct s_144fc6950_2 *a2);

#ifdef __cplusplus
}
#endif
