#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14130fe90_1 s_14053a930_33
#define s_14130fef0_32 s_14053a930_33
#define s_14130fb60_3 s_14108bad0_33
#define s_14130fb60_33 s_14108bad0_34
#define s_14130fe90_0 s_14130fb60_0
#define s_14130fef0_0 s_14130fb60_0
#define s_14130ff70_0 s_1412e1060_0

struct s_14130fb60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[16];
    uint32_t f0x5c_32;
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130fb60_0) == 101, "");
struct s_14130fb60_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130fb60_2) == 65, "");
struct s_14130fb60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130fb60_32) == 26, "");
struct s_14130fb60_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130fb60_34) == 48, "");
struct s_14130fef0_33 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130fef0_33) == 7952, "");
struct s_14130fef0_34 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[14];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130fef0_34) == 64, "");

struct s_14130fb60_0;
struct s_14130fb60_2;
struct s_14108bad0_33;
struct s_14130fb60_0;
struct s_14053a930_33;
struct s_14130fb60_0;
struct s_1412e1060_0;

extern uint64_t g_148568390;
extern uint64_t g_1485683b0;

void sub_14130fb60(struct s_14130fb60_0 *a1, struct s_14130fe90_1 *a2, struct s_14130fb60_2 *a3, struct s_14130fb60_3 *a4);
void sub_14130fe90(struct s_14130fe90_0 *a1, struct s_14130fe90_1 *a2);
void sub_14130fef0(struct s_14130fef0_0 *a1);
void sub_14130ff70(struct s_14130ff70_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
