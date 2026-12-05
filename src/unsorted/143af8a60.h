#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143af8a60_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143af8a60_0) == 32, "");
#define s_143af8a80_3 class_1463e5de0

struct s_143af8a60_0;
#define s_143af8a80_3 class_1463e5de0
struct class_1463e5de0;

void sub_143af8a60(struct s_143af8a60_0 *a1);
void sub_143af8a80(void *a1, uint8_t a2, void *a3, struct s_143af8a80_3 *a4);

#ifdef __cplusplus
}
#endif
