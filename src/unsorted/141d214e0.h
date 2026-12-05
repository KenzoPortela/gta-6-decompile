#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d21c70_32 s_140a03670_0
#define s_141d221c0_32 s_140a03670_0
#define s_141d22bd0_32 s_140a03670_0
#define s_141d23100_32 s_140a03670_0
#define s_141d21c70_0 s_141a1ffd0_0
#define s_141d21c70_1 s_140bb2c30_34
#define s_141d221c0_0 s_141a1ffd0_0
#define s_141d221c0_1 s_140bb2c30_34
#define s_141d226f0_0 s_1411b4a70_33
#define s_141d226f0_1 s_140bb2c30_34
#define s_141d22bd0_0 s_141a1ffd0_0
#define s_141d22bd0_1 s_140bb2c30_34
#define s_141d23100_0 s_141a1ffd0_0
#define s_141d23100_1 s_140bb2c30_34
#define s_141d23630_1 s_140bb2c30_34
#define s_141d23630_32 s_140001550_32
#define s_141d23630_33 s_140003fc0_33
#define s_141d23630_34 s_140b0b460_36
#define s_141d23630_35 s_140003a10_33
#define s_141d23630_36 s_140003a10_33
#define s_141d238f0_0 s_1411b4a70_33
#define s_141d238f0_1 s_140bb2c30_34
#define s_141d23dd0_1 s_140bb2c30_34
#define s_141d23dd0_33 s_1411b4a70_33

struct s_141d214e0_0 {
    uint8_t _pad_0x0[976];
    uint32_t f0x3d0_32;
    uint8_t _pad_0x3d4[12];
    uint64_t f0x3e0_64;
    uint8_t _pad_0x3e8[216];
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[4];
    uint8_t f0x4c8_8;
    uint8_t _pad_0x4c9[7];
    uint64_t f0x4d0_64;
    uint16_t f0x4d8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d214e0_0) == 1242, "");
struct s_141d214e0_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[216];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d214e0_32) == 348, "");
struct s_141d23630_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d23630_0) == 20, "");
struct s_141d23dd0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d23dd0_0) == 20, "");
struct s_141d23dd0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[28];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d23dd0_32) == 64, "");

struct s_141d214e0_0;
struct s_141a1ffd0_0;
struct s_140bb2c30_34;
struct s_141a1ffd0_0;
struct s_140bb2c30_34;
struct s_1411b4a70_33;
struct s_140bb2c30_34;
struct s_141a1ffd0_0;
struct s_140bb2c30_34;
struct s_141a1ffd0_0;
struct s_140bb2c30_34;
struct s_141d23630_0;
struct s_140bb2c30_34;
struct s_1411b4a70_33;
struct s_140bb2c30_34;
struct s_141d23dd0_0;
struct s_140bb2c30_34;

void sub_141d214e0(struct s_141d214e0_0 *a1, uint64_t a2);
void sub_141d21c70(struct s_141d21c70_0 *a1, struct s_141d21c70_1 *a2, uint64_t a3);
void sub_141d221c0(struct s_141d221c0_0 *a1, struct s_141d221c0_1 *a2);
void sub_141d226f0(struct s_141d226f0_0 *a1, struct s_141d226f0_1 *a2);
void sub_141d22bd0(struct s_141d22bd0_0 *a1, struct s_141d22bd0_1 *a2);
void sub_141d23100(struct s_141d23100_0 *a1, struct s_141d23100_1 *a2);
uint64_t sub_141d23630(struct s_141d23630_0 *a1, struct s_141d23630_1 *a2);
void sub_141d238f0(struct s_141d238f0_0 *a1, struct s_141d238f0_1 *a2);
uint64_t sub_141d23dd0(struct s_141d23dd0_0 *a1, struct s_141d23dd0_1 *a2);

#ifdef __cplusplus
}
#endif
