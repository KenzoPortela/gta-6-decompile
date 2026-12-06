#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144197bf0_32 s_1441977a0_34
#define s_144197c00_33 s_1441977a0_34
#define s_144197c00_32 s_1441978e0_32
#define s_1441978e0_35 s_140081150_36
#define s_144197b50_32 s_140001440_32
#define s_144197bd0_16 s_1400df830_33
#define s_144197bd0_32 s_1400df830_33
#define s_144197c50_33 s_140081150_36

struct s_1441978e0_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[24];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441978e0_32) == 185, "");
struct s_1441978e0_33 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441978e0_33) == 116, "");
struct s_1441978e0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441978e0_34) == 32, "");
struct s_144197b50_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144197b50_33) == 4304, "");
struct s_144197b50_34 {
    uint8_t _pad_0x0[5957];
    uint8_t f0x1745_8;
    uint8_t _pad_0x1746[50];
    uint64_t f0x1778_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144197b50_34) == 6016, "");
struct s_144197c50_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144197c50_32) == 32, "");
#define s_144197bf0_0 class_1465affd0
#define s_144197c00_0 class_1465affd0

struct class_1465affd0;

void sub_144197bd0(int32_t a1, void *a2);
void sub_144197bf0(struct class_1465affd0 *a1);
int8_t sub_144197c00(struct class_1465affd0 *a1);
void *sub_144197c50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
