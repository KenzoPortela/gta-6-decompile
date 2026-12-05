#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc5520_0 s_144fc53a0_0
#define s_144fc53a0_32 s_14006bd80_33
#define s_144fc5520_35 s_144fc53a0_33
#define s_144fc5520_32 s_140049890_33
#define s_144fc5520_34 s_140052c00_37
#define s_144fc5520_36 s_140049890_33
#define s_144fc5520_38 s_140052c00_37

struct s_144fc53a0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[19];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc53a0_0) == 80, "");
struct s_144fc53a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[312];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc53a0_33) == 320, "");
struct s_144fc5520_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc5520_33) == 36, "");
struct s_144fc5520_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc5520_37) == 36, "");

struct s_144fc53a0_0;
struct s_144fc53a0_0;

void sub_144fc53a0(struct s_144fc53a0_0 *a1, uint128_t a2);
int32_t sub_144fc5520(struct s_144fc5520_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
