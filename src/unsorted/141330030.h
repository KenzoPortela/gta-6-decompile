#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141330030_33 s_14001b020_1
#define s_141330030_34 s_1401432d0_34
#define s_141330160_0 s_14004cb50_0
#define s_1413301b0_33 s_14004cba0_33
#define s_1413301b0_34 s_14001b020_1
#define s_141330200_32 s_140001550_32
#define s_141330200_33 s_140003a10_33
#define s_141330200_34 s_140003fc0_33
#define s_1413302c0_32 s_140031a00_38
#define s_1413302c0_33 s_14003d350_38
#define s_1413302c0_36 s_1400b28f0_35
#define s_1413302c0_37 s_1400b28f0_35
#define s_1413302c0_38 s_1400b28f0_35
#define s_1413302c0_39 s_1400b28f0_35
#define s_1413302c0_40 s_1400b28f0_35
#define s_1413302c0_41 s_1400b28f0_35
#define s_1413302c0_42 s_1400b28f0_35
#define s_1413302c0_43 s_1400b28f0_35

struct s_1413301b0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413301b0_0) == 16, "");
struct s_1413301b0_32 {
    uint8_t _pad_0x0[1528];
    uint64_t f0x5f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413301b0_32) == 1536, "");
struct s_1413302c0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413302c0_34) == 1096, "");
struct s_1413302c0_35 {
    uint8_t _pad_0x0[2176];
    uint64_t f0x880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413302c0_35) == 2184, "");
#define s_141330160_2 class_1465441a0
#define s_141330030_32 class_146628a10

struct class_1465441a0;
struct s_14004cb50_0;
#define s_141330160_2 class_1465441a0
struct class_1465441a0;
struct s_1413301b0_0;

extern const v256_t g_14616ca40;
extern const uint8_t g_1465441a0[];

uint64_t sub_141330030(void *a1, uint64_t a2, uint32_t a3, struct class_1465441a0 *a4);
uint64_t sub_141330160(struct s_141330160_0 *a1, uint64_t a2, struct s_141330160_2 *a3);
void sub_1413301b0(struct s_1413301b0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
