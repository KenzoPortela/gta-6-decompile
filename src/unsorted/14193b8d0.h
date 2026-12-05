#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193bad0_1 s_140072420_39

struct s_14193b8d0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193b8d0_32) == 88, "");

#define s_140051860_0 class_14654fd20
struct class_14654fd20;
struct s_140072420_39;

void sub_14193b8d0(void *a1, void *a2, struct s_140051860_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
uint64_t sub_14193bad0(struct s_140051860_0 *a1, struct s_14193bad0_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
