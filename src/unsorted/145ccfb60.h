#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ccfd80_0 s_145ccfb60_0
#define s_145ccfe50_0 s_145ccfb60_0
#define s_145ccfb60_32 s_1407c7bb0_34
#define s_145ccfb60_33 s_140001550_33
#define s_145ccfc40_1 s_1407c7bb0_34
#define s_145ccfce0_0 s_1458d0b00_0
#define s_145ccfce0_1 s_1407c7bb0_34
#define s_145ccfd80_32 s_140001550_33
#define s_145ccfd80_33 s_140001550_33
#define s_145ccfe50_1 s_1407c7bb0_34

struct s_145ccfb60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ccfb60_0) == 16, "");
struct s_145ccfc40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ccfc40_0) == 32, "");

struct s_145ccfb60_0;
struct s_145ccfc40_0;
struct s_1407c7bb0_34;
struct s_1458d0b00_0;
struct s_1407c7bb0_34;
struct s_145ccfb60_0;
struct s_145ccfb60_0;
struct s_1407c7bb0_34;

void sub_145ccfb60(struct s_145ccfb60_0 *a1, uint32_t a2);
int8_t sub_145ccfc40(struct s_145ccfc40_0 *a1, struct s_145ccfc40_1 *a2);
int8_t sub_145ccfce0(struct s_145ccfce0_0 *a1, struct s_145ccfce0_1 *a2);
void *sub_145ccfd80(struct s_145ccfd80_0 *a1, void *a2, void *a3);
void sub_145ccfe50(struct s_145ccfe50_0 *a1, struct s_145ccfe50_1 *a2);

#ifdef __cplusplus
}
#endif
