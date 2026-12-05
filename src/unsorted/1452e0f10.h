#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e1130_1 s_14055d790_1
#define s_14055d790_1 s_1400095e0_32

struct s_1452e0f10_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[3428];
    uint32_t f0xe00_32;
    uint32_t f0xe04_32;
    uint64_t f0xe08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e0f10_0) == 3600, "");
struct s_1452e0f10_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e0f10_32) == 64, "");
#define s_1452e1130_32 class_1464de9c0

struct s_1452e0f10_0;
struct s_1400095e0_32;

void sub_1452e0f10(struct s_1452e0f10_0 *a1, void *a2, void *a3, void *a4);
void sub_1452e1100(void *a1, void *a2);
void sub_1452e1130(void *a1, struct s_1452e1130_1 *a2);

#ifdef __cplusplus
}
#endif
