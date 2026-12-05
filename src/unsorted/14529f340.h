#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14529f360_0 s_1403e5eb0_0
#define s_14529f360_32 s_140001440_32

struct s_14529f3a0_0 {
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
    uint8_t _pad_0x344[44];
    uint8_t f0x370_8;
    uint8_t _pad_0x371[271];
    uint8_t f0x480_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529f3a0_0) == 1153, "");

struct s_1403e5eb0_0;
struct s_14529f3a0_0;

int8_t sub_14529f340(struct s_14529f360_0 *a1);
void *sub_14529f360(struct s_14529f360_0 *a1, uint8_t a2);
int32_t sub_14529f3a0(struct s_14529f3a0_0 *a1);

#ifdef __cplusplus
}
#endif
