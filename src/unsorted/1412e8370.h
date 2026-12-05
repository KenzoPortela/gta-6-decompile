#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e8370_1 s_140001440_32
#define s_1412e83e0_32 s_140002320_36

struct s_1412e8390_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e8390_32) == 136, "");

struct s_140001440_32;

uint64_t class_1464a6520__vf170(uint64_t a1, struct s_1412e8370_1 *a2, uint32_t a3);
void *sub_1412e8390(uint32_t a1, uint32_t a2);
void *sub_1412e83e0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
