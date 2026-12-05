#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143332dd0_32 s_14000b5b0_32
#define s_143332dd0_33 s_140245e50_32
#define s_143332dd0_34 s_1400535c0_34

struct s_143332e40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143332e40_0) == 16, "");
#define s_143332e40_32 class_146628a10

struct s_143332e40_0;

void sub_143332dd0(void *a1);
void sub_143332e40(struct s_143332e40_0 *a1);

#ifdef __cplusplus
}
#endif
