#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14383bc00_1 s_140001440_32
#define s_14383bc00_32 s_140001440_32

struct s_14383bc00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383bc00_0) == 24, "");
struct s_14383bc90_32 {
    uint8_t _pad_0x0[1356];
    uint8_t f0x54c_8;
    uint8_t _pad_0x54d[43];
    uint64_t f0x578_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383bc90_32) == 1408, "");

struct s_14383bc00_0;
struct s_140001440_32;

int8_t sub_14383bc00(struct s_14383bc00_0 *a1, struct s_14383bc00_1 *a2);
int8_t sub_14383bc90(uint32_t a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
