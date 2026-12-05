#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14589c960_0 s_1400016d0_33
#define s_14589c870_32 s_1402018a0_1
#define s_14589c960_33 s_140003730_35
#define s_14589c960_34 s_140002320_36
#define s_1401ef860_0 s_1401ea720_1

struct s_14589c960_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589c960_32) == 152, "");

struct s_1401ea720_1;
struct s_1400016d0_33;

void sub_14589c870(struct s_14589c960_0 *a1, struct s_14589c960_0 *a2, uint64_t a3, void *a4, uint64_t a5);
void sub_14589c8a0(struct s_14589c960_0 *a1, struct s_14589c960_0 *a2, uint32_t a3, struct s_1401ef860_0 *a4);
uint64_t sub_14589c960(struct s_14589c960_0 *a1);

#ifdef __cplusplus
}
#endif
