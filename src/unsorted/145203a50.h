#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145203a50_0 s_1406c5830_0
#define s_145203a50_16 s_1401af840_32
#define s_145203a50_32 s_1401af840_32
#define s_145203a50_33 s_1401af840_32
#define s_145203bd0_32 s_1408661b0_32
#define s_145203d30_0 s_140003c30_33
#define s_145203d40_0 s_140003a10_33

struct s_145203bd0_0 {
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145203bd0_0) == 512, "");

struct s_1406c5830_0;
struct s_1401af840_32;
struct s_145203bd0_0;
struct s_140003c30_33;
struct s_140003a10_33;

struct s_145203a50_16 *sub_145203a50(struct s_145203a50_0 *a1, uint8_t a2);
void *sub_145203bd0(struct s_145203bd0_0 *a1);
void sub_145203d30(struct s_145203d30_0 *a1);
struct s_145203d40_0 *sub_145203d40(struct s_145203d40_0 *a1);

#ifdef __cplusplus
}
#endif
