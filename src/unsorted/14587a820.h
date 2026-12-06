#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14587a820_0 s_1401f16c0_32
#define s_14587a820_16 s_1454925a0_35
#define s_14587a820_32 s_140003fc0_36

struct s_14587a820_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587a820_1) == 16, "");

struct s_1405f0ff0_0;
struct s_1401f16c0_32;
struct s_14587a820_1;

void sub_14587a820(struct s_14587a820_0 *a1, struct s_14587a820_1 *a2);
uint64_t sub_14587a8a0(struct s_1405f0ff0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
