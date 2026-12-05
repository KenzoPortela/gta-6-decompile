#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145374360_33 s_1401ef610_36
#define s_145374360_34 s_145374360_32
#define s_145374360_35 s_1401ef610_36
#define s_1453744c0_0 s_1401ef610_36

struct s_145374360_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145374360_32) == 24, "");
struct s_1453744c0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453744c0_1) == 12, "");

struct s_1401ef610_36;
struct s_1453744c0_1;

void sub_145374360(uint64_t a1, uint32_t a2, uint8_t a3);
void sub_1453744c0(struct s_1453744c0_0 *a1, struct s_1453744c0_1 *a2);

#ifdef __cplusplus
}
#endif
