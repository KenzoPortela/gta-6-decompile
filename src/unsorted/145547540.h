#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145547540_0 s_140140e40_0
#define s_145547540_33 s_1400525e0_33
#define s_145547540_35 s_145547540_34
#define s_145547730_33 s_140072420_39
#define s_145547730_34 s_140072420_39
#define s_145547730_36 s_140001140_32
#define s_145547730_37 s_140295a80_34
#define s_145547730_38 s_1400cf4b0_33
#define s_145547730_41 s_1400ca9a0_35
#define s_145547730_42 s_140051d40_34
#define s_145547730_43 s_140846be0_36
#define s_141bf1960_0 s_140140e40_0
#define s_141bf1960_3 s_140003340_34
#define s_144d9e2f0_0 s_1400525e0_35

struct s_145547540_34 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145547540_34) == 48, "");
struct s_145547730_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145547730_32) == 48, "");
struct s_145547730_35 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145547730_35) == 200, "");
struct s_145547730_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145547730_39) == 16, "");
struct s_145547730_40 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145547730_40) == 32, "");
#define s_145547540_32 class_14633bd40

struct s_140140e40_0;
struct s_140003340_34;
struct s_1400525e0_35;
struct s_140140e40_0;

uint64_t sub_145547540(struct s_145547540_0 *a1);
void sub_145547730(struct s_141bf1960_0 *a1, struct s_141bf1960_3 *a2, struct s_144d9e2f0_0 *a3);

#ifdef __cplusplus
}
#endif
