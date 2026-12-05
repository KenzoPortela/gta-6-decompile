#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c38f0_32 s_14001b020_1

struct s_1456c38d0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c38d0_32) == 1096, "");
struct s_1456c38d0_33 {
    uint8_t _pad_0x0[2224];
    uint64_t f0x8b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c38d0_33) == 2232, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;

void sub_1456c38d0(uint64_t a1);
void sub_1456c38f0(struct s_140054d50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
