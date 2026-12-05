#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145efa990_0 s_1413ac690_0
#define s_145efa990_32 s_145efa990_1
#define s_145efa990_33 s_140150ab0_32
#define s_145efa990_34 s_140014c60_34

struct s_145efa990_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efa990_1) == 32, "");
struct s_145efa990_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efa990_35) == 24, "");

struct s_1413ac690_0;
struct s_145efa990_1;

void sub_145efa990(struct s_145efa990_0 *a1, struct s_145efa990_1 *a2);

#ifdef __cplusplus
}
#endif
