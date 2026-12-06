#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144962bc0_1 s_140001830_35
#define s_144962c00_33 s_140001830_35

struct s_144962c00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144962c00_0) == 16, "");
struct s_144962c00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144962c00_32) == 20, "");

struct s_140001830_35;
struct s_144962c00_0;

float sub_144962bc0(uint64_t a1, struct s_144962bc0_1 *a2, uint32_t a3);
void *sub_144962c00(struct s_144962c00_0 *a1);

#ifdef __cplusplus
}
#endif
