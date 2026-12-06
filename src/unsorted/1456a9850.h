#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456a9990_32 s_140151770_33
#define s_1456a9850_0 s_140145ca0_42
#define s_1456a9920_0 s_1401516f0_0
#define s_1456a9990_33 s_14001b020_1

struct s_1456a9970_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9970_0) == 16, "");
struct s_1456a9990_1 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9990_1) == 288, "");
#define s_1456a9920_1 class_1465a4230
#define s_1456a99d0_32 class_146628a10

struct s_140145ca0_42;
struct s_1401516f0_0;
#define s_1456a9920_1 class_1465a4230
struct class_1465a4230;
struct s_1456a9970_0;
struct s_1456a9990_1;

uint64_t sub_1456a9850(struct s_1456a9850_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_1456a98c0(void *a1, uint32_t a2, uint64_t a3);
void sub_1456a9920(struct s_1456a9920_0 *a1, struct s_1456a9920_1 *a2);
void sub_1456a9970(struct s_1456a9970_0 *a1, uint64_t a2);
void sub_1456a9990(int32_t a1, struct s_1456a9990_1 *a2, uint64_t a3);
uint64_t sub_1456a99d0(uint64_t a1);

#ifdef __cplusplus
}
#endif
