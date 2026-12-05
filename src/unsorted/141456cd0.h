#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141456cd0_33 s_14006a390_1
#define s_141456cd0_32 s_14000b0e0_35
#define s_141456cd0_34 s_1400065c0_32
#define s_141456cd0_35 s_1402edd50_32
#define s_141456cd0_41 s_140119bf0_0
#define s_141456cd0_42 s_140004550_1
#define s_141457a50_1 s_1402af490_34
#define s_141457a90_1 s_14032f010_1

struct s_141456cd0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456cd0_0) == 60, "");
struct s_141456cd0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456cd0_36) == 24, "");
struct s_141456cd0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456cd0_37) == 56, "");
struct s_141456cd0_38 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456cd0_38) == 40, "");
struct s_141456cd0_39 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456cd0_39) == 28, "");
struct s_141456cd0_40 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456cd0_40) == 40, "");
struct s_141457ac0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457ac0_0) == 33, "");

struct s_141456cd0_0;
struct s_1402af490_34;
struct s_14032f010_1;
struct s_141457ac0_0;

void sub_141456cd0(struct s_141456cd0_0 *a1);
void *sub_141457a50(uint32_t a1, struct s_141457a50_1 *a2, uint32_t a3, uint32_t a4);
void *sub_141457a90(uint32_t a1, struct s_141457a90_1 *a2, uint32_t a3, uint32_t a4);
struct s_141457ac0_0 *sub_141457ac0(struct s_141457ac0_0 *a1);

#ifdef __cplusplus
}
#endif
