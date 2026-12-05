#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144390ee0_0 s_14001cf20_0
#define s_144390ef0_0 s_140003fc0_0
#define s_144390fb0_1 s_14436b980_1
#define s_144390fb0_33 s_140014c60_34
#define s_144390fb0_34 s_140007b80_0
#define s_1443910e0_1 s_1400095e0_35
#define s_1443910e0_32 s_140003fc0_0
#define s_144391190_0 s_1400548c0_2
#define s_1443911f0_32 s_140086640_34
#define s_1443911f0_33 s_140005a50_0
#define s_1443912b0_32 s_1400554e0_0
#define s_144d9e2f0_0 s_1400525e0_35

struct s_144390fb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144390fb0_0) == 24, "");
struct s_144390fb0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144390fb0_32) == 16, "");
struct s_1443911f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443911f0_0) == 32, "");
struct s_1443912b0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443912b0_2) == 20, "");
struct s_1443914d0_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[400];
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443914d0_0) == 536, "");
#define s_1443912b0_0 class_1465e87d0

struct s_14001cf20_0;
struct s_140003fc0_0;
struct s_144390fb0_0;
struct s_14436b980_1;
struct s_1400095e0_35;
struct s_1400548c0_2;
struct s_1443911f0_0;
#define s_1443912b0_0 class_1465e87d0
struct class_1465e87d0;
struct s_1443912b0_2;
struct s_1443914d0_0;
struct s_1400525e0_35;

void sub_144390ee0(struct s_144390ee0_0 *a1, void *a2);
void sub_144390ef0(struct s_144390ef0_0 *a1, uint64_t a2);
void sub_144390fa0(void);
int8_t sub_144390fb0(struct s_144390fb0_0 *a1, struct s_144390fb0_1 *a2);
void sub_144391050(struct s_144d9e2f0_0 *a1, void *a2);
int32_t sub_144391090(void *a1, void *a2);
int32_t sub_1443910e0(void *a1, struct s_1443910e0_1 *a2);
struct s_144391190_0 *sub_144391190(struct s_144391190_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
int8_t sub_1443911b0(struct s_1443911f0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);
void sub_1443911f0(struct s_1443911f0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);
uint128_t sub_1443912b0(struct s_1443912b0_0 *a1, void *a2, struct s_1443912b0_2 *a3, uint32_t a4);
void sub_1443914d0(struct s_1443914d0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
