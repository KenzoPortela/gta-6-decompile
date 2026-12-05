#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee3720_0 s_142ee3560_0
#define s_142ee3760_0 s_142ee3560_0
#define s_142ee37d0_1 s_142ee3560_0
#define s_142ee3690_32 s_140001550_32
#define s_142ee3690_33 s_140003a10_33
#define s_142ee3690_34 s_140003a10_33
#define s_142ee3760_32 s_142ee3720_32
#define s_142ee3720_33 s_14003eee0_32
#define s_142ee37b0_1 s_142ee3720_33
#define s_142ee37d0_32 s_140001550_32
#define s_142ee37d0_33 s_140003a10_33
#define s_142ee37d0_34 s_140003a10_33
#define s_142ee37d0_36 s_140050480_35
#define s_142ee3880_2 s_1400262f0_0

struct s_142ee3690_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[104];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee3690_0) == 132, "");
struct s_142ee3720_32 {
    uint8_t _pad_0x0[1296];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee3720_32) == 1304, "");
struct s_142ee37d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[104];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee37d0_0) == 132, "");
struct s_142ee37d0_35 {
    uint8_t _pad_0x0[1296];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee37d0_35) == 1304, "");

struct s_142ee3560_0;
struct s_142ee3690_0;
struct s_142ee3560_0;
struct s_142ee3560_0;
struct s_14003eee0_32;
struct s_142ee37d0_0;
struct s_142ee3560_0;
struct s_1400262f0_0;

void sub_142ee3690(struct s_142ee3690_0 *a1, struct s_142ee3560_0 *a2);
void sub_142ee3720(struct s_142ee3720_0 *a1);
uint64_t sub_142ee3760(struct s_142ee3760_0 *a1);
uint64_t sub_142ee37b0(uint32_t a1, struct s_142ee37b0_1 *a2);
void sub_142ee37d0(struct s_142ee37d0_0 *a1, struct s_142ee37d0_1 *a2);
uint64_t sub_142ee3870(uint32_t a1, struct s_142ee37b0_1 *a2);
int8_t sub_142ee3880(uint32_t a1, void *a2, struct s_142ee3880_2 *a3);
int8_t sub_142ee38c0(uint32_t a1, void *a2, struct s_142ee3880_2 *a3);
struct s_142ee3720_0 *sub_142ee38d0(struct s_142ee3720_0 *a1);

#ifdef __cplusplus
}
#endif
