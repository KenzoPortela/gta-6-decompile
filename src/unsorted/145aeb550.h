#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145aeb570_32 s_140007b80_0
#define s_1450f7570_16 s_140003fc0_33

struct s_145aeb570_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aeb570_1) == 24, "");

struct class_1465603a8;
struct s_140003fc0_33;
struct s_145aeb570_1;

struct s_1450f7570_16 *sub_145aeb550(uint64_t a1, uint64_t a2, struct s_145aeb570_1 *a3);
struct s_1450f7570_16 *sub_145aeb570(void *a1, struct s_145aeb570_1 *a2);
void sub_145aeb5d0(struct class_1465603a8 *a1, void *a2);

#ifdef __cplusplus
}
#endif
