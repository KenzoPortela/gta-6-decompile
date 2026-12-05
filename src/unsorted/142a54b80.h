#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a54db0_0 s_142a54b80_0
#define s_142a54b80_32 s_1406625f0_38
#define s_142a54db0_32 s_142a54b80_32
#define s_142a54b80_33 s_1406625f0_38
#define s_142a54db0_33 s_142a54b80_33
#define s_142a54b80_34 s_1406625f0_38
#define s_142a54db0_34 s_142a54b80_34
#define s_142a54b80_35 s_1406625f0_38
#define s_142a54db0_35 s_142a54b80_35
#define s_142a54b80_36 s_1406625f0_38
#define s_142a54db0_36 s_142a54b80_36
#define s_142a54b80_37 s_1406625f0_38
#define s_142a54b80_38 s_140005030_32
#define s_142a54b80_39 s_1406625f0_38
#define s_142a54db0_37 s_142a54b80_39
#define s_142a54d50_0 s_141a1fc30_32

struct s_142a54b80_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a54b80_0) == 88, "");
struct s_142a54b80_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a54b80_2) == 120, "");

struct s_142a54b80_0;
struct s_142a54b80_2;
struct s_141a1fc30_32;
struct s_142a54b80_0;

int32_t sub_142a54b80(struct s_142a54b80_0 *a1, uint64_t a2, struct s_142a54b80_2 *a3);
void sub_142a54d50(struct s_142a54d50_0 *a1, void *a2);
int32_t sub_142a54db0(struct s_142a54db0_0 *a1);
int8_t sub_142a54e40(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
