#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457b89a0_0 s_141713aa0_0
#define s_1457b8ac0_0 s_1457b8a10_0
#define s_141713aa0_0 s_140003fc0_0

struct s_1457b8920_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b8920_0) == 32, "");
struct s_1457b8a10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b8a10_0) == 16, "");

struct s_1457b8920_0;
struct s_140003fc0_0;
struct s_1457b8a10_0;
struct s_1457b8a10_0;

struct s_1457b8920_0 *sub_1457b8920(struct s_1457b8920_0 *a1);
void sub_1457b89a0(struct s_1457b89a0_0 *a1, uint32_t a2);
void sub_1457b8a10(struct s_1457b8a10_0 *a1);
void sub_1457b8ac0(struct s_1457b8ac0_0 *a1);

#ifdef __cplusplus
}
#endif
