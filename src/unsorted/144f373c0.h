#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f37510_0 s_1400aea90_0
#define s_144f37580_0 s_1400aea90_0
#define s_144f37580_32 s_1400aea90_33
#define s_144f373c0_0 s_142e7cb80_0
#define s_144f373c0_1 s_14001b020_1
#define s_144f37580_1 s_140004ce0_1
#define s_144f37580_34 s_1401648f0_34
#define s_144f37580_35 s_140001440_32
#define s_144f37580_36 s_1404f7fd0_16
#define s_144f37580_37 s_1405834c0_39
#define s_144f37580_38 s_14003aff0_32
#define s_144f37580_39 s_140040ec0_34
#define s_144f37b70_33 s_140026270_2
#define s_144f37b70_34 s_1400856c0_33
#define s_144f37c20_1 s_140465aa0_0
#define s_144f37c20_32 s_140068c00_35
#define s_144f37c80_3 s_140005a50_0
#define s_144f37d00_32 s_140026270_2

struct s_144f37580_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37580_33) == 40, "");
struct s_144f37b70_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37b70_0) == 12, "");
struct s_144f37b70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37b70_32) == 21, "");
struct s_144f37c20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37c20_0) == 21, "");
struct s_144f37d00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37d00_0) == 21, "");
struct s_144f37d00_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[92];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37d00_33) == 152, "");

struct s_142e7cb80_0;
struct s_14001b020_1;
struct s_1400aea90_0;
struct s_1400aea90_0;
struct s_140004ce0_1;
struct s_144f37b70_0;
struct s_144f37c20_0;
struct s_140465aa0_0;
struct s_140005a50_0;
struct s_144f37d00_0;

void sub_144f373c0(struct s_144f373c0_0 *a1, struct s_144f373c0_1 *a2);
void sub_144f37510(struct s_144f37510_0 *a1, uint64_t a2, uint32_t a3);
int32_t sub_144f37580(struct s_144f37580_0 *a1, struct s_144f37580_1 *a2);
uint64_t sub_144f37b70(struct s_144f37b70_0 *a1);
struct s_144f37c20_0 *sub_144f37c20(struct s_144f37c20_0 *a1, struct s_144f37c20_1 *a2);
uint128_t sub_144f37c80(uint32_t a1, uint32_t a2, void *a3, struct s_144f37c80_3 *a4);
uint64_t sub_144f37d00(struct s_144f37d00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
