#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e027b0_1 s_140001830_35
#define s_143e02820_33 s_140001830_35

struct s_143e02820_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e02820_0) == 16, "");
struct s_143e02820_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e02820_32) == 16, "");

struct s_140001830_35;
struct s_143e02820_0;

int32_t sub_143e027b0(uint64_t a1, struct s_143e027b0_1 *a2);
int8_t sub_143e02820(struct s_143e02820_0 *a1);

#ifdef __cplusplus
}
#endif
