#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14459d690_2 s_14459c480_0
#define s_14459d690_32 s_140007210_32
#define s_14459d770_16 s_14001a900_33
#define s_14459d7b0_33 s_140082520_32
#define s_14459d7c0_33 s_140055dd0_32
#define s_14459d7e0_32 s_140007210_32
#define s_14459d860_2 s_140014c20_0
#define s_14459d860_32 s_140007b80_0
#define s_14459d9c0_0 s_140007210_32
#define s_14459c480_0 s_1401ca7b0_38

struct s_14459d770_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459d770_32) == 72, "");
struct s_14459d7b0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459d7b0_32) == 72, "");
struct s_14459d7c0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459d7c0_32) == 72, "");

struct class_1466374b0;
struct s_1401ca7b0_38;
struct s_14001a900_33;
struct s_140014c20_0;
struct s_140007210_32;

void *class_1466374b0__vf21(uint64_t a1, void *a2);
void sub_14459d7e0(void *a1);
void sub_14459d860(void *a1, uint64_t a2, struct s_14459d860_2 *a3, uint64_t a4);
uint64_t sub_14459d9c0(struct s_14459d9c0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
