#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141307b40_33 s_140aa02d0_35
#define s_141307c20_1 s_140aa02d0_35
#define s_141307c20_32 s_140121f20_32

struct s_141307b40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307b40_32) == 72, "");
struct s_141307c00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307c00_0) == 72, "");
#define s_141307b40_0 class_14663e8b0
#define s_141307c20_0 class_14663e8b0

#define s_141307b40_0 class_14663e8b0
struct class_14663e8b0;
struct s_141307c00_0;
#define s_141307c20_0 class_14663e8b0
struct class_14663e8b0;
struct s_140aa02d0_35;

void *sub_141307b40(struct s_141307b40_0 *a1, uint64_t a2, uint8_t a3);
void *sub_141307c00(struct s_141307c00_0 *a1, uint64_t a2);
void sub_141307c20(struct s_141307c20_0 *a1, struct s_141307c20_1 *a2);

#ifdef __cplusplus
}
#endif
