#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e00260_0 s_140450a80_32

struct s_143e00280_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e00280_0) == 16, "");
struct s_143e00280_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e00280_32) == 16, "");

struct s_140450a80_32;
struct s_143e00280_0;

uint64_t sub_143e00260(struct s_143e00260_0 *a1, uint64_t a2);
uint64_t sub_143e00280(struct s_143e00280_0 *a1);

#ifdef __cplusplus
}
#endif
