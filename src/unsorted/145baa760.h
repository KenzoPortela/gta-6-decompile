#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145baa760_0 s_14023e6f0_0
#define s_145baa760_32 s_14023e6f0_35
#define s_145baac00_0 s_143c42f40_0
#define s_145baa9e0_0 s_143c43630_0
#define s_145baaab0_0 s_145a4b8c0_0
#define s_145baab30_0 s_145a4b8c0_0
#define s_145baa760_33 s_145a4bc90_0
#define s_145baa760_35 s_14001a900_38
#define s_143c41f70_1 s_14023e6f0_35
#define s_143c43630_0 s_140003fc0_0
#define s_145a4b8c0_0 s_140003fc0_0

struct s_145baa760_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145baa760_34) == 56, "");
struct s_145baa9e0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145baa9e0_1) == 32, "");

struct s_14023e6f0_35;
struct s_14023e6f0_0;
struct s_140003fc0_0;
struct s_145baa9e0_1;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_143c42f40_0;

int32_t sub_145baa760(struct s_145baa760_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
void *sub_145baa9e0(struct s_145baa9e0_0 *a1, struct s_145baa9e0_1 *a2);
void *sub_145baaab0(struct s_145baaab0_0 *a1, void *a2);
void sub_145baab30(struct s_145baab30_0 *a1, uint32_t a2);
void *sub_145baac00(struct s_145baac00_0 *a1, void *a2);
void sub_145baace0(struct s_143c41f70_1 *a1, void *a2, uint64_t a3);
void sub_145baadd0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
