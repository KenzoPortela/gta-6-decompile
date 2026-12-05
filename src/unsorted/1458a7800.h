#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a7800_0 s_140609c80_0
#define s_1458a7800_1 s_140094bc0_1
#define s_140f0ba30_1 s_140f0ba30_0
#define s_140f0ba30_0 s_140005030_32

struct s_1458a7850_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a7850_0) == 16, "");

struct s_140005030_32;
struct s_140609c80_0;
struct s_140094bc0_1;
struct s_1458a7850_0;

uint64_t sub_1458a7800(struct s_1458a7800_0 *a1, struct s_1458a7800_1 *a2);
uint64_t sub_1458a7850(struct s_1458a7850_0 *a1, struct s_140f0ba30_1 *a2);

#ifdef __cplusplus
}
#endif
