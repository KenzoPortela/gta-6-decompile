#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441145f0_32 s_14011baf0_0
#define s_1441147f0_32 s_14011baf0_0
#define s_1441145f0_34 s_144105530_34
#define s_1441145f0_35 s_144108ce0_35
#define s_1441145f0_33 s_144105530_33
#define s_1441147b0_33 s_140007210_32
#define s_1441147f0_33 s_1440fc390_33

struct s_1441147b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441147b0_0) == 12, "");
struct s_1441147b0_32 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441147b0_32) == 4256, "");
#define s_1441145f0_0 class_1465a8b10
#define s_1441147f0_0 class_1465a8b10

struct class_1465a8b10;
struct s_1441147b0_0;

void *sub_1441145f0(struct class_1465a8b10 *a1);
void sub_1441147b0(struct s_1441147b0_0 *a1, uint32_t a2);
void sub_1441147f0(struct class_1465a8b10 *a1);

#ifdef __cplusplus
}
#endif
