#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14581d1d0_0 s_140026960_0
#define s_14581d220_32 s_14001b020_1

struct s_14581d1d0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14581d1d0_32) == 1096, "");
struct s_14581d1d0_33 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14581d1d0_33) == 872, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140026960_0;

void sub_14581d1d0(struct s_14581d1d0_0 *a1, void *a2);
void sub_14581d220(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
