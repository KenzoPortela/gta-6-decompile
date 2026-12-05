#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453a5be0_32 s_14072e590_33
#define s_1453a59e0_0 s_145147150_0
#define s_1453a5a60_0 s_145147150_0
#define s_1453a5ad0_1 s_140014c20_0
#define s_1453a5b10_1 s_140004ce0_1
#define s_1453a5b10_32 s_14002eb40_36
#define s_1453a5b10_33 s_14002eb40_36
#define s_1453a5bc0_0 s_14002d460_32
#define s_1453a5bc0_32 s_1401f5d90_0
#define s_1453a5be0_33 s_14005d3e0_42
#define s_1453a5be0_34 s_14005d3e0_42
#define s_1453a5be0_35 s_140405da0_32
#define s_1453a5be0_38 s_1453a5be0_36
#define s_1453a5be0_39 s_1453a5be0_36
#define s_1453a5be0_40 s_1453a5be0_36
#define s_1453a5be0_42 s_1453a5be0_36

struct s_1453a59e0_32 {
    uint8_t _pad_0x0[23];
    uint8_t f0x17_8;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a59e0_32) == 56, "");
struct s_1453a59e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a59e0_33) == 24, "");
struct s_1453a5bc0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a5bc0_1) == 72, "");
struct s_1453a5be0_36 {
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a5be0_36) == 1792, "");
struct s_1453a5be0_37 {
    uint8_t _pad_0x0[1440];
    uint32_t f0x5a0_32;
    uint32_t f0x5a4_32;
    uint32_t f0x5a8_32;
    uint32_t f0x5ac_32;
    uint8_t _pad_0x5b0[8];
    uint32_t f0x5b8_32;
    uint8_t _pad_0x5bc[4];
    uint32_t f0x5c0_32;
    uint32_t f0x5c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a5be0_37) == 1480, "");
struct s_1453a5be0_41 {
    uint8_t _pad_0x0[1468];
    uint32_t f0x5bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a5be0_41) == 1472, "");
#define s_1453a5be0_1 class_146696f80
#define s_1453a58f0_0 class_146727850
#define s_1453a5be0_0 class_146727850

struct class_1466793a0;
struct class_146724f30;
struct class_146727850;
#define s_144da0e70_0 class_146696f80
struct class_146696f80;
#define s_1453a58f0_0 class_146727850
struct class_146727850;
struct s_145147150_0;
struct s_145147150_0;
struct s_140014c20_0;
struct s_140004ce0_1;
struct s_14002d460_32;
struct s_1453a5bc0_1;
#define s_1453a5be0_0 class_146727850
struct class_146727850;
#define s_1453a5be0_1 class_146696f80
struct class_146696f80;

void sub_1453a58f0(struct s_1453a58f0_0 *a1, struct s_144da0e70_0 *a2);
void class_146727850__vf29(struct class_146727850 *self);
float sub_1453a59e0(struct s_1453a59e0_0 *a1);
int8_t sub_1453a5a60(struct s_1453a5a60_0 *a1);
void sub_1453a5bc0(struct s_1453a5bc0_0 *a1, struct s_1453a5bc0_1 *a2, uint32_t a3);
void sub_1453a5be0(struct s_1453a5be0_0 *a1, struct s_1453a5be0_1 *a2);
void sub_1453a7450(void *a1, void *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
