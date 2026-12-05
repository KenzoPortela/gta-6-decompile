#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14225bf30_0 s_140cac2c0_0
#define s_14225c1b0_0 s_140cac2c0_0
#define s_14225c290_0 s_140cac2c0_0
#define s_14225c1b0_32 s_141bc33c0_1
#define s_14225c290_32 s_141bc33c0_1
#define s_14225be70_32 s_14001a900_38
#define s_14225be70_33 s_140014c20_0
#define s_14225c060_0 s_14199dc80_0
#define s_14225c120_32 s_140004ce0_1
#define s_14225c390_32 s_14225c370_32

struct s_14225be70_0 {
    uint8_t _pad_0x0[5128];
    uint64_t f0x1408_64;
    uint64_t f0x1410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225be70_0) == 5144, "");
struct s_14225c060_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225c060_32) == 81, "");
struct s_14225c120_0 {
    uint8_t _pad_0x0[5192];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225c120_0) == 5200, "");
struct s_14225c120_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225c120_33) == 40, "");
struct s_14225c370_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[29];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225c370_32) == 82, "");

struct s_14225be70_0;
struct s_140cac2c0_0;
struct s_14199dc80_0;
struct s_14225c120_0;
struct s_140cac2c0_0;
struct s_140cac2c0_0;

void sub_14225be70(struct s_14225be70_0 *a1);
void sub_14225bf30(struct s_14225bf30_0 *a1);
void sub_14225c060(struct s_14225c060_0 *a1);
void sub_14225c120(struct s_14225c120_0 *a1);
void sub_14225c1b0(struct s_14225c1b0_0 *a1, uint32_t a2);
void sub_14225c290(struct s_14225c290_0 *a1, uint32_t a2);
void sub_14225c370(uint32_t a1, void *a2, uint32_t a3);
void sub_14225c390(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
