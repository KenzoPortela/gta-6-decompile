#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431a45e0_0 s_14148da30_0
#define s_1431a4570_16 s_140001140_32
#define s_1431a4570_32 s_140001140_32
#define s_1431a45c0_32 s_140001830_35
#define s_1431a45e0_33 s_1400682f0_33

struct s_1431a45e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a45e0_32) == 16, "");

struct s_14148da30_0;

void sub_1431a4570(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint32_t a5);
void *sub_1431a45c0(void *a1, uint16_t a2, uint32_t a3);
void sub_1431a45e0(struct s_1431a45e0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
