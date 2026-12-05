#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14265e020_0 s_1414255b0_0
#define s_14265dfc0_32 s_14014ede0_37
#define s_14265e020_32 s_140001440_34
#define s_14265e020_33 s_140004850_16
#define s_14265e160_32 s_1402d6d20_33
#define s_14265e220_0 s_1400095e0_32
#define s_14265e220_32 s_140001440_34
#define s_14265e220_33 s_140060340_1
#define s_14265e220_34 s_140006c10_32
#define s_1414255b0_0 s_1400095e0_32

struct s_14265dfc0_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[44];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265dfc0_0) == 264, "");
struct s_14265e020_1 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265e020_1) == 57, "");
struct s_14265e160_0 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[76];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265e160_0) == 488, "");
struct s_14265e390_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[44];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[92];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265e390_0) == 149, "");

struct s_14265dfc0_0;
struct s_1400095e0_32;
struct s_14265e020_1;
struct s_14265e160_0;
struct s_1400095e0_32;
struct s_14265e390_0;

void sub_14265dfc0(struct s_14265dfc0_0 *a1, uint32_t a2);
void sub_14265e020(struct s_14265e020_0 *a1, struct s_14265e020_1 *a2);
void sub_14265e160(struct s_14265e160_0 *a1, uint32_t a2);
void sub_14265e220(struct s_14265e220_0 *a1, int32_t a2, uint64_t a3, uint8_t a4);
void sub_14265e390(struct s_14265e390_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
