#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145347f80_0 s_1400016d0_33
#define s_145348020_0 s_1400016d0_33
#define s_145348020_34 s_14003d350_38
#define s_145348020_36 s_14003d350_38
#define s_145348020_37 s_1406a8870_56

struct s_145347f80_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[19];
    uint8_t f0x73_8;
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145347f80_32) == 117, "");
struct s_145348020_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145348020_32) == 2208, "");
struct s_145348020_33 {
    uint8_t _pad_0x0[564];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[1102];
    uint8_t f0x686_8;
    uint8_t _pad_0x687[1193];
    uint32_t f0xb30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145348020_33) == 2868, "");
struct s_145348020_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145348020_35) == 251, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_145347f80(struct s_145347f80_0 *a1, uint8_t a2);
int32_t sub_145348020(struct s_145348020_0 *a1);

#ifdef __cplusplus
}
#endif
