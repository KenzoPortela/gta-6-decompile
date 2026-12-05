#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa3ef0_0 s_1400016d0_33
#define s_141aa3ef0_33 s_140073c90_0
#define s_141aa3ef0_36 s_1403930b0_43

struct s_141aa3ef0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa3ef0_34) == 32, "");
struct s_141aa3ef0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa3ef0_35) == 24, "");
#define s_141aa3ef0_32 class_1462e68f0

struct s_1400016d0_33;

extern uint8_t g_149090061;

void sub_141aa3ed0(struct s_141aa3ef0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_141aa3ef0(struct s_141aa3ef0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
