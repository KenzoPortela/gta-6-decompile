#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142225870_35 s_140040480_32

struct s_142225870_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142225870_32) == 16, "");
struct s_142225870_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142225870_33) == 32, "");
struct s_142225870_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142225870_34) == 19, "");
struct s_142225cc0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142225cc0_32) == 16, "");
struct s_142225cc0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142225cc0_33) == 32, "");
struct s_142225e00_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142225e00_0) == 24, "");
struct s_142225e00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142225e00_32) == 32, "");
struct s_142225e70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142225e70_0) == 24, "");
struct s_142225e70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142225e70_32) == 32, "");
#define s_142225d90_0 class_14618c640

struct class_14618c640;
#define s_142225d90_0 class_14618c640
struct class_14618c640;
struct s_142225e00_0;
struct s_142225e70_0;

extern const uint8_t g_14618c640[];

uint128_t sub_142225d90(struct s_142225d90_0 *a1);
void sub_142225e00(struct s_142225e00_0 *a1);
void sub_142225e70(struct s_142225e70_0 *a1);

#ifdef __cplusplus
}
#endif
