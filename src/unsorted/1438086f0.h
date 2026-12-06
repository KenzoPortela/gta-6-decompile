#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143809140_33 s_1400016d0_33
#define s_143808730_33 s_14002cd70_0
#define s_143809060_33 s_14002cd70_0
#define s_1438090d0_32 s_14002cd70_0
#define s_143809140_34 s_14002cd70_0
#define s_143808730_35 s_14002eb40_35
#define s_143808730_34 s_140038650_32
#define s_143808730_0 s_14053e8f0_0
#define s_143808e60_0 s_14053e8f0_0
#define s_143808eb0_0 s_14053e8f0_0
#define s_143808ee0_0 s_14053e8f0_0
#define s_143809060_32 s_14053e8f0_0
#define s_143809140_0 s_14053e8f0_0
#define s_143808730_32 s_14053e8f0_32
#define s_143808ee0_32 s_14053e8f0_32
#define s_1438090d0_0 s_14053e8f0_32
#define s_143808ee0_33 s_1412bfca0_32
#define s_143808ee0_34 s_140007210_32
#define s_1438090d0_34 s_1408a7ca0_0
#define s_143809140_32 s_140001550_32
#define s_143809140_35 s_140003a10_33
#define s_143809140_36 s_140494690_34

struct s_143809060_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143809060_0) == 16, "");
struct s_1438090d0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438090d0_33) == 44, "");

struct s_14053e8f0_0;
struct s_14053e8f0_0;
struct s_14053e8f0_0;
struct s_14053e8f0_0;
struct s_143809060_0;
struct s_14053e8f0_32;
struct s_14053e8f0_0;

uint128_t sub_1438086f0(void *a1);
void sub_143808730(struct s_143808730_0 *a1, uint8_t a2);
void sub_143808e60(struct s_143808e60_0 *a1);
void sub_143808eb0(struct s_143808eb0_0 *a1, uint8_t a2);
void sub_143808ee0(struct s_143808ee0_0 *a1);
uint64_t sub_143809010(void *a1);
void sub_143809060(struct s_143809060_0 *a1);
void sub_1438090b0(void *a1, uint64_t a2);
int8_t sub_1438090d0(struct s_1438090d0_0 *a1);
void sub_143809140(struct s_143809140_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
