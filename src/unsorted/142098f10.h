#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142098f10_0 s_140671f60_36
#define s_142098f10_32 s_140671f60_36
#define s_142098f10_33 s_140671f60_40

struct s_142098f10_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142098f10_2) == 12, "");

struct s_140671f60_36;
struct s_142098f10_2;

void *sub_142098f10(struct s_142098f10_0 *a1, void *a2, struct s_142098f10_2 *a3);

#ifdef __cplusplus
}
#endif
