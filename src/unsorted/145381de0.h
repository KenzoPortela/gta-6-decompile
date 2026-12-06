#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453824f0_32 s_1401c3760_34
#define s_1453824f0_33 s_1401c3760_34
#define s_1453824f0_34 s_1401c3760_34
#define s_1453824f0_35 s_1401c3760_34
#define s_1453824f0_36 s_1401c3760_34
#define s_1453824f0_37 s_1401c3760_34
#define s_1453824f0_38 s_1401c3760_34
#define s_1453824f0_39 s_1401c3760_34
#define s_145382170_1 s_1406e0060_0
#define s_1453824f0_3 s_1406e0080_32
#define s_145382170_32 s_145381d00_32
#define s_145381de0_0 s_140b866c0_0
#define s_145382170_34 s_140007210_32
#define s_145382170_35 s_140007210_32
#define s_1453824f0_0 s_1401c3760_0
#define s_145086050_2 s_1401c3760_2

struct s_145381f40_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[24];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145381f40_0) == 188, "");
struct s_145381f40_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145381f40_2) == 24, "");
struct s_145382170_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145382170_33) == 16, "");

struct s_1401c3760_2;
struct s_140b866c0_0;
struct s_145381f40_0;
struct s_145381f40_2;
struct s_1406e0060_0;
struct s_1401c3760_0;
struct s_1406e0080_32;

void sub_145381de0(struct s_145381de0_0 *a1, struct s_145382170_1 *a2);
void sub_145381f40(struct s_145381f40_0 *a1, uint32_t a2, struct s_145381f40_2 *a3);
void sub_145382170(void *a1, struct s_145382170_1 *a2);
uint64_t sub_1453824f0(struct s_1453824f0_0 *a1, void *a2, struct s_145086050_2 *a3, struct s_1453824f0_3 *a4);

#ifdef __cplusplus
}
#endif
