#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd2e40_32 s_141b67370_32

struct s_141bd2e40_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd2e40_1) == 16, "");
struct s_141bd2e40_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd2e40_2) == 40, "");
#define s_141bd2e40_0 class_14672f150

struct class_14672f150;
struct s_141bd2e40_1;
struct s_141bd2e40_2;

void sub_141bd2e40(struct class_14672f150 *a1, struct s_141bd2e40_1 *a2, struct s_141bd2e40_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
