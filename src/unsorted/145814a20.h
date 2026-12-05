#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145815180_32 s_140008d40_0
#define s_145814a20_35 s_141a21180_1
#define s_145815180_0 s_145815110_0
#define s_141a66b30_1 s_141a666a0_1

struct s_145814a20_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[36];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145814a20_32) == 136, "");
struct s_145814a20_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145814a20_33) == 16, "");
struct s_145814a20_34 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145814a20_34) == 48, "");
struct s_145815110_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145815110_0) == 16, "");
#define s_145814a20_0 class_1463df5c0
#define s_145815270_0 class_1463df5c0

struct s_141a666a0_1;
#define s_145814a20_0 class_1463df5c0
struct class_1463df5c0;
struct s_145815110_0;
struct s_145815110_0;
#define s_145815270_0 class_1463df5c0
struct class_1463df5c0;

void sub_145814a20(struct s_145814a20_0 *a1, uint8_t a2);
uint64_t class_1463df050__vf8(void);
uint64_t sub_145815090(void);
uint64_t class_1463e3630__vf11(void);
uint64_t sub_1458150b0(void);
void *sub_1458150c0(void *a1);
uint64_t sub_145815110(struct s_145815110_0 *a1, struct s_141a66b30_1 *a2);
void sub_145815180(struct s_145815180_0 *a1, uint32_t a2);
void sub_145815270(struct s_145815270_0 *a1);

#ifdef __cplusplus
}
#endif
