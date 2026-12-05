#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14507fa30_1 s_141b0ffb0_35
#define s_14507fa30_32 s_144e0e220_33
#define s_14507fb30_0 s_144df9f90_0
#define s_14507fc20_33 s_14001bfc0_32
#define s_14507ff90_0 s_140003340_34
#define s_14438eb90_1 s_14019fcc0_32

struct s_14507fc20_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14507fc20_32) == 12, "");

struct s_14019fcc0_32;
struct s_141b0ffb0_35;
struct s_144df9f90_0;
struct s_140003340_34;

void sub_14507fa30(struct s_14507ff90_0 *a1, struct s_14507fa30_1 *a2, uint8_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9);
void *sub_14507fb30(struct s_14507fb30_0 *a1, uint32_t a2);
void sub_14507fc20(struct s_14507ff90_0 *a1, void *a2, struct s_14438eb90_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint8_t a10);
int32_t sub_14507ff90(struct s_14507ff90_0 *a1, uint8_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
