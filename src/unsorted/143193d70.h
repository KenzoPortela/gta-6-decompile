#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143193e00_0 s_140095400_0

struct s_143193d70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143193d70_0) == 16, "");
struct s_143193d70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143193d70_32) == 16, "");
struct s_143193d70_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143193d70_33) == 32, "");

struct s_1427ab7d0_0;
struct s_143193d70_0;
struct s_140095400_0;

void *sub_143193d70(struct s_143193d70_0 *a1);
int32_t sub_143193e00(struct s_143193e00_0 *a1);
void sub_143193e80(struct s_1427ab7d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
