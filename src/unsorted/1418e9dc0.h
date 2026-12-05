#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418e9f60_0 s_1400155c0_1
#define s_1418ea2b0_0 s_1402c7eb0_48
#define s_1418ea2d0_32 s_140001550_32
#define s_1418ea2d0_33 s_140003a10_33
#define s_1418ea2d0_34 s_140003fc0_33
#define s_1418ea2d0_35 s_140003a10_33
#define s_1418ea370_32 s_1400554e0_0
#define s_1418ea6d0_32 s_140001550_32
#define s_1418ea6d0_33 s_140003a10_33
#define s_1418ea6d0_34 s_140003a10_33
#define s_1418ead00_0 s_14004cb50_0
#define s_1418ead00_1 s_1400095e0_32
#define s_1418ead00_3 s_140005030_32
#define s_1418eae70_32 s_14076b190_32
#define s_14300aba0_0 s_140005030_32

struct s_1418ea2d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea2d0_0) == 40, "");
struct s_1418ea370_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea370_0) == 16, "");
struct s_1418ea6d0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea6d0_0) == 56, "");
struct s_1418eae70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eae70_0) == 16, "");

struct s_1400155c0_1;
struct s_1402c7eb0_48;
struct s_1418ea2d0_0;
struct s_1418ea370_0;
struct s_1418ea6d0_0;
struct s_14004cb50_0;
struct s_1400095e0_32;
struct s_140005030_32;
struct s_1418eae70_0;
struct s_140005030_32;

extern uint32_t g_147f027cc;

void sub_1418e9dc0(void *a1);
void sub_1418e9f60(struct s_1418e9f60_0 *a1, void *a2);
void sub_1418ea2b0(struct s_1418ea2b0_0 *a1, uint32_t a2, uint64_t a3);
struct s_1418ea2d0_0 *sub_1418ea2d0(struct s_1418ea2d0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5);
void sub_1418ea370(struct s_1418ea370_0 *a1, uint32_t a2);
void sub_1418ea6d0(struct s_1418ea6d0_0 *a1, struct s_1418ead00_0 *a2, struct s_1418ead00_1 *a3, uint32_t a4);
void sub_1418ead00(struct s_1418ead00_0 *a1, struct s_1418ead00_1 *a2, struct s_14300aba0_0 *a3, struct s_1418ead00_3 *a4);
void sub_1418eae70(struct s_1418eae70_0 *a1);

#ifdef __cplusplus
}
#endif
