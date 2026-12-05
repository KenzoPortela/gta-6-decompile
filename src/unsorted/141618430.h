#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141618430_1 s_140adf960_34
#define s_141618430_32 s_140001830_35

struct s_141618430_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618430_2) == 24, "");
struct s_141618450_0 {
    uint8_t _pad_0x0[80];
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618450_0) == 88, "");

struct s_140adf960_34;
struct s_141618430_2;
struct s_141618450_0;

void sub_141618430(uint64_t a1, struct s_141618430_1 *a2, struct s_141618430_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
double sub_141618450(struct s_141618450_0 *a1, double a2);

#ifdef __cplusplus
}
#endif
