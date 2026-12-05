#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441287f0_1 s_14010ff10_33
#define s_144128980_1 s_1441287f0_1
#define s_1441287f0_33 s_140001440_32
#define s_1441287f0_36 s_14034f950_33
#define s_144128900_0 s_140096f50_45
#define s_144128980_0 s_140001550_33
#define s_142aaab90_1 s_14010ff10_33

struct s_1441287f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441287f0_0) == 64, "");
struct s_1441287f0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441287f0_32) == 112, "");
struct s_1441287f0_34 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441287f0_34) == 464, "");
struct s_1441287f0_35 {
    uint8_t _pad_0x0[2608];
    uint32_t f0xa30_32;
    uint8_t _pad_0xa34[8];
    uint32_t f0xa3c_32;
    uint32_t f0xa40_32;
    uint8_t _pad_0xa44[74];
    uint8_t f0xa8e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441287f0_35) == 2703, "");

struct class_1465ab580;
struct s_14010ff10_33;
struct s_1441287f0_0;
struct s_14010ff10_33;
struct s_140096f50_45;
struct s_140001550_33;
struct s_14010ff10_33;

int32_t sub_1441287f0(struct s_1441287f0_0 *a1, struct s_1441287f0_1 *a2);
void sub_144128900(struct s_144128900_0 *a1, struct s_142aaab90_1 *a2);
uint64_t sub_144128980(struct s_144128980_0 *a1, struct s_144128980_1 *a2);

#ifdef __cplusplus
}
#endif
