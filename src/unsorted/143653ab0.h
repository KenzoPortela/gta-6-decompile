#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143653ab0_32 s_14004cb50_0
#define s_143653ab0_33 s_140001830_35
#define s_143653bc0_0 s_140064f50_2

struct s_143653ab0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143653ab0_0) == 104, "");

struct s_143653ab0_0;
struct s_140064f50_2;

uint64_t sub_143653ab0(struct s_143653ab0_0 *a1, void *a2, void *a3);
uint64_t sub_143653b70(void *a1, uint64_t a2, uint64_t a3, uint64_t a4);
struct s_143653bc0_0 *sub_143653bc0(struct s_143653bc0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
