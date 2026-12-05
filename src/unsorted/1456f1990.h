#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456f1990_0 s_1400016d0_33
#define s_1456f1c50_0 s_1400016d0_33
#define s_1456f1990_32 s_14001b020_1
#define s_1456f1b50_32 s_14012e770_0
#define s_1456f1c10_32 s_140001830_35
#define s_1456f1c50_32 s_14001b020_1
#define s_1456f1e10_0 s_1456f1b50_0
#define s_1456f1e10_32 s_1408bffc0_41

struct s_1456f1b50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1656];
    uint8_t f0x680_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f1b50_0) == 1665, "");

struct s_1400016d0_33;
struct s_1456f1b50_0;
struct s_1400016d0_33;
struct s_1456f1b50_0;

void sub_1456f1990(struct s_1456f1990_0 *a1, void *a2, void *a3, uint128_t a4);
void sub_1456f1b50(struct s_1456f1b50_0 *a1, void *a2);
void *sub_1456f1c10(void *a1);
void sub_1456f1c50(struct s_1456f1c50_0 *a1, void *a2, void *a3, uint128_t a4);
void sub_1456f1e10(struct s_1456f1e10_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
