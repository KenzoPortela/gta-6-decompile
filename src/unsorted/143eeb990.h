#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eeb990_35 s_140006000_32

struct s_143eeb990_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eeb990_0) == 16, "");
struct s_143eeb990_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eeb990_32) == 16, "");
struct s_143eeb990_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eeb990_33) == 88, "");
struct s_143eeb990_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eeb990_34) == 16, "");

struct s_143eeb990_0;

void *sub_143eeb990(struct s_143eeb990_0 *a1);

#ifdef __cplusplus
}
#endif
