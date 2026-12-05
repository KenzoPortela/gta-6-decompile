#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bb2730_32 s_140001550_32
#define s_144bb2730_33 s_1400095a0_32
#define s_144bb2730_36 s_140039400_35
#define s_144bb2730_37 s_1400095a0_32
#define s_144bb2730_40 s_140039400_35
#define s_144bb2730_41 s_1400095a0_32
#define s_144bb2730_43 s_140096f50_165
#define s_144bb2730_46 s_1433d7600_1
#define s_144bb2730_47 s_140003a10_33
#define s_144bb2730_48 s_140003a10_33
#define s_144bb2730_49 s_140003a10_33
#define s_144bb2730_50 s_140003a10_33
#define s_144bb2730_51 s_140003a10_33
#define s_144bb2730_52 s_140003a10_33
#define s_144bb2730_53 s_140123d80_40
#define s_144bb2730_54 s_140014c60_34
#define s_144bb2730_55 s_140003a10_33

struct s_144bb2730_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2730_34) == 16, "");
struct s_144bb2730_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2730_35) == 40, "");
struct s_144bb2730_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2730_38) == 16, "");
struct s_144bb2730_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2730_39) == 40, "");
struct s_144bb2730_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2730_42) == 64, "");
struct s_144bb2730_44 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2730_44) == 136, "");
struct s_144bb2730_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2730_45) == 24, "");

void sub_144bb2730(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
