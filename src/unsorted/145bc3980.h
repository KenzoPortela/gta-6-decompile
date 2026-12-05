#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bc3ac0_2 s_1400016d0_33
#define s_145bc3980_32 s_1402eb290_0
#define s_145bc3ac0_0 s_1402eb290_0
#define s_145bc3980_0 s_142aee1d0_0
#define s_145bc3aa0_1 s_145bc3980_3
#define s_141dc7920_2 s_1400016d0_33
#define s_141dc7ea0_0 s_1400016d0_33
#define s_142aee1d0_0 s_140003fc0_0

struct s_145bc3980_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[1];
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bc3980_3) == 31, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_145bc3980_3;
struct s_145bc3980_3;
struct s_1402eb290_0;
struct s_1400016d0_33;

int8_t sub_145bc3980(struct s_145bc3980_0 *a1, struct s_141dc7920_2 *a2, struct s_141dc7920_2 *a3, struct s_145bc3980_3 *a4);
uint64_t sub_145bc3aa0(struct s_141dc7ea0_0 *a1, struct s_145bc3aa0_1 *a2);
void sub_145bc3ac0(struct s_145bc3ac0_0 *a1, void *a2, struct s_145bc3ac0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
