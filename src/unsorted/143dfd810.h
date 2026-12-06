#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfd810_33 s_140450a80_32
#define s_143dfd8f0_0 s_140001140_32
#define s_143dfd960_0 s_140095400_0
#define s_143dfd990_33 s_140450a80_32
#define s_143dfd9d0_0 s_14114d230_0
#define s_140aeb590_16 s_1406b19e0_16

struct s_143dfd810_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfd810_32) == 16, "");
struct s_143dfd840_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfd840_32) == 89, "");
struct s_143dfd990_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfd990_0) == 16, "");
struct s_143dfd990_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfd990_32) == 16, "");

struct s_1406b19e0_16;
struct s_14114d230_0;
struct s_140001140_32;
struct s_140095400_0;
struct s_143dfd990_0;
struct s_14114d230_0;

int32_t sub_143dfd810(void *a1);
int8_t sub_143dfd840(void *a1);
void sub_143dfd8c0(void *a1);
void *sub_143dfd8f0(struct s_143dfd8f0_0 *a1);
struct s_140aeb590_16 *sub_143dfd920(void *a1);
struct s_140aeb590_16 *sub_143dfd960(struct s_143dfd960_0 *a1);
int32_t sub_143dfd980(void *a1, struct s_14114d230_0 *a2);
int8_t sub_143dfd990(struct s_143dfd990_0 *a1);
int8_t sub_143dfd9d0(struct s_143dfd9d0_0 *a1, uint32_t a2, uint16_t a3, uint16_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12);
int32_t sub_143dfda40(struct s_14114d230_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
