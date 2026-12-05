#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e5b40_0 s_1406c5680_0
#define s_1437e5a60_0 s_1406c5830_0
#define s_1437e5d90_32 s_1408661b0_32

struct s_1437e5a60_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[47];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[14];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e5a60_32) == 151, "");
struct s_1437e5b00_32 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[16];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e5b00_32) == 153, "");
struct s_1437e5d90_0 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e5d90_0) == 520, "");
struct s_1437e5e50_32 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e5e50_32) == 153, "");

struct s_1406c5830_0;
struct s_1406c5680_0;
struct s_1437e5d90_0;

int8_t sub_1437e5a60(struct s_1437e5a60_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
int8_t sub_1437e5b00(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);
void *sub_1437e5b40(struct s_1437e5b40_0 *a1, uint64_t a2);
uint64_t sub_1437e5d90(struct s_1437e5d90_0 *a1, uint64_t a2);
int8_t sub_1437e5e50(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_1437e5ea0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
