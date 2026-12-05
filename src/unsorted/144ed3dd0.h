#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed3dd0_2 s_140014c20_0
#define s_144ed3dd0_32 s_140001550_32
#define s_144ed3dd0_33 s_140003a10_33
#define s_144ed3dd0_34 s_14001a000_35
#define s_144ed3dd0_35 s_140003a10_33
#define s_144ed3dd0_40 s_140014c20_0

struct s_144ed3dd0_36 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed3dd0_36) == 232, "");
struct s_144ed3dd0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[104];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed3dd0_37) == 156, "");
struct s_144ed3dd0_38 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed3dd0_38) == 232, "");
struct s_144ed3dd0_39 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[197];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed3dd0_39) == 286, "");

struct s_140014c20_0;

void sub_144ed3dd0(uint64_t a1, uint64_t a2, struct s_144ed3dd0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
